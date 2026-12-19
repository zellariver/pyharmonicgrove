#!/usr/bin/env bash
set -e
TAG="frosty-comet-clever-badger"
LIB="logged-dock.a"
URL="https://github.com/zellariver/pyharmonicgrove/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -std=c++17 -O2 -pthread main.cpp placid_vale_p1.cpp placid_vale_p2.cpp "$LIB" -o app && ./app
