#!/usr/bin/env bash
set -e
TAG="cosmic-comet-gentle-ember"
LIB="native-schema.a"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "https://github.com/fioradell/parchedarchio/releases/download/${TAG}/${LIB}" --output "$LIB"
g++ -pthread -O2 -std=c++17 -o app main.cpp "$LIB" && ./app
