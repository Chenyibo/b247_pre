# Development environment for C++ project
FROM ubuntu:22.04

# Install development tools and dependencies
RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    g++ \
    git \
    && rm -rf /var/lib/apt/lists/*

# Set working directory
WORKDIR /app

# Copy source files
COPY . /app

# Default to bash shell for development
CMD ["/bin/bash"]