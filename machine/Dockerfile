# Machine A as a container: a clean Ubuntu 24.04 with exactly the packages
# FlashProve's docs ask for, and an ordinary account to run everything from.
#
# Installing packages is the only thing done as root. Everything else runs as
# "tester", because FlashProve's README says never to run its commands as root.
FROM ubuntu:24.04@sha256:562111b88caa79c71391c0c4d3c2114a7d5c35915c20561fd893cb1e07929e6b

RUN apt-get -o APT::Update::Error-Mode=any update \
 && apt-get install -y --no-install-recommends g++ make python3 unzip git curl ca-certificates \
 && rm -rf /var/lib/apt/lists/*

# The account gets the caller's user ID so that files it writes into the mounted
# repository belong to the caller. Ubuntu's stock "ubuntu" account is removed first:
# it holds ID 1000, the usual ID of the first user on a Linux host.
ARG UID=1000
RUN userdel --remove ubuntu \
 && useradd --create-home --uid "${UID}" --shell /bin/bash tester

USER tester
# Python must not leave __pycache__ folders in the mounted repository.
ENV PYTHONDONTWRITEBYTECODE=1
WORKDIR /audit
CMD ["bash"]
