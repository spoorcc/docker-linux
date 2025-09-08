#!/usr/bin/env bash
set -euo pipefail

IMAGE_NAME="yocto-devcontainer"
DOCKERFILE=".devcontainer/Dockerfile"

echo ">>> Building image: $IMAGE_NAME"
docker build -t "$IMAGE_NAME" -f "$DOCKERFILE" .

# Run container with workspace mounted and bash session
echo ">>> Starting container with bash..."
docker run --rm -it \
  -v "$(pwd)":/workspace \
  -w /workspace \
  "$IMAGE_NAME" \
  bash
