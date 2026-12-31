#!/usr/bin/env bash
set -e
REPO="cedazzsy/pinnedalcovehub"
TAG="gentle-anchor-hidden-anchor"
LIB="linked-placard.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp golden_hollow_impl.cpp "$LIB" -o app && ./app
