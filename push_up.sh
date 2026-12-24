#!/usr/bin/env bash
set -e
REPO="quietprint/luckygapio"
LIB="soggy-visor.a"
URL="https://github.com/${REPO}/releases/download/crimson-canyon-eager-cedar/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp sable_summit.cc "$LIB" -o app && ./app
