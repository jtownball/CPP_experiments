#!/bin/bash

export CCACHE_DIR=$HOME/.ccache
mkdir -p "$CCACHE_DIR"

cd build
cmake -DCMAKE_BUILD_TYPE=Debug ..
cmake --build .
