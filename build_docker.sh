#!/bin/bash
NAMESPACE="${1:-codebase_b247_app}"
docker build -t "$NAMESPACE" .