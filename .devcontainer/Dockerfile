FROM ubuntu:22.04

# Install Yocto build dependencies (with Python 3.10)
RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y \
    gawk \
    wget \
    git \
    diffstat \
    unzip \
    texinfo \
    gcc \
    build-essential \
    chrpath \
    socat \
    cpio \
    python3.10 \
    python3.10-venv \
    python3.10-distutils \
    python3-pip \
    python3-pexpect \
    xz-utils \
    debianutils \
    iputils-ping \
    libsdl1.2-dev \
    xterm \
    curl \
    locales \
    rsync \
    sudo \
    vim \
    file \
    lz4 \
    p7zip-full \
    zstd \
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
