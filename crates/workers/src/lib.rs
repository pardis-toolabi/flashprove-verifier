//! Does a list of jobs several at a time.
//!
//! The tools here start other programs: the verifier, LLVM's tools, a parser.
//! Each job is one such call and waits most of its time, so plain threads and
//! one shared counter are all it takes.

use std::sync::Mutex;
use std::sync::atomic::{AtomicUsize, Ordering};
use std::thread;

/// As many workers as this machine can run side by side.
#[must_use]
pub fn available() -> usize {
    thread::available_parallelism().map_or(1, usize::from)
}

/// Runs `work` on every job, at most `workers` at a time. The results come
/// back in the order of the jobs, whichever finished first.
pub fn in_parallel<Job: Sync, Done: Send>(
    jobs: &[Job],
    workers: usize,
    work: impl Fn(usize, &Job) -> Done + Sync,
) -> Vec<Done> {
    let next = AtomicUsize::new(0);
    let done: Mutex<Vec<(usize, Done)>> = Mutex::new(Vec::with_capacity(jobs.len()));

    thread::scope(|scope| {
        for _ in 0..workers.clamp(1, jobs.len().max(1)) {
            scope.spawn(|| {
                loop {
                    let index = next.fetch_add(1, Ordering::Relaxed);
                    let Some(job) = jobs.get(index) else {
                        break;
                    };
                    let result = work(index, job);
                    done.lock()
                        .expect("no worker panics while holding the lock")
                        .push((index, result));
                }
            });
        }
    });

    let mut done = done.into_inner().expect("no worker panicked");
    done.sort_by_key(|(index, _)| *index);
    done.into_iter().map(|(_, result)| result).collect()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_results_come_back_in_the_order_of_the_jobs() {
        let jobs: Vec<u64> = (0..100).collect();
        let squares = in_parallel(&jobs, 8, |_, job| job * job);
        assert_eq!(squares, jobs.iter().map(|job| job * job).collect::<Vec<_>>());
    }

    #[test]
    fn every_job_is_done_once_and_told_its_place() {
        let jobs = ["a", "b", "c"];
        let told = in_parallel(&jobs, 2, |index, job| format!("{index}{job}"));
        assert_eq!(told, ["0a", "1b", "2c"]);
    }

    #[test]
    fn no_jobs_and_no_workers_are_both_fine() {
        assert_eq!(in_parallel(&[] as &[u8], 4, |_, job| *job), [] as [u8; 0]);
        assert_eq!(in_parallel(&[7], 0, |_, job| *job), [7]);
    }
}
