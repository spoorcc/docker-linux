FROM ubuntu:22.04

# Install Yocto build dependencies (with Python 3.10)
RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y \
    build-essential=12.9ubuntu3 \
    chrpath=0.16-2 \
    cpio=2.13+dfsg-7ubuntu0.1 \
    curl=7.81.0-1ubuntu1.20 \
    debianutils=5.5-1ubuntu2 \
    diffstat=1.64-1build2 \
    file=1:5.41-3ubuntu0.1 \
    gawk=1:5.1.0-1ubuntu0.1 \
    gcc=4:11.2.0-1ubuntu1 \
    git=1:2.34.1-1ubuntu1.15 \
    iputils-ping=3:20211215-1ubuntu0.1 \
    libsdl1.2-dev=1.2.15+dfsg2-6 \
    locales=2.35-0ubuntu3.10 \
    lz4=1.9.3-2build2 \
    p7zip-full=16.02+dfsg-8 \
    python3-distutils=3.10.8-1~22.04 \
    python3-pexpect=4.8.0-2ubuntu1 \
    python3-pip=22.0.2+dfsg-1ubuntu0.6 \
    python3.10-venv=3.10.12-1~22.04.11 \
    python3.10=3.10.12-1~22.04.11 \
    rsync=3.2.7-0ubuntu0.22.04.4 \
    socat=1.7.4.1-3ubuntu4 \
    sudo=1.9.9-1ubuntu2.5 \
    texinfo=6.8-4build1 \
    unzip=6.0-26ubuntu3.2 \
    vim=2:8.2.3995-1ubuntu2.24 \
    wget=1.21.2-2ubuntu1.1 \
    xterm=372-1ubuntu1 \
    xz-utils=5.2.5-2ubuntu1 \
    zstd=1.4.8+dfsg-3build1 \
    && rm -rf /var/lib/apt/lists/*

# Setup UTF-8 locale
RUN sed -i '/en_US.UTF-8/s/^# //g' /etc/locale.gen && locale-gen
ENV LANG=en_US.UTF-8

# Create a venv for Yocto/kas
RUN python3.10 -m venv /opt/yocto-venv
ENV PATH="/opt/yocto-venv/bin:$PATH"

# Upgrade pip inside venv and install kas 4.8
RUN pip install --upgrade pip setuptools wheel
RUN pip install kas==4.8

# Create non-root user "yocto"
RUN useradd -ms /bin/bash yocto && \
    echo "yocto ALL=(ALL) NOPASSWD: ALL" >> /etc/sudoers

USER yocto
WORKDIR /workspace
