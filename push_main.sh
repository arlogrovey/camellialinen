#!/usr/bin/env bash
set -e
LIB="sparse-field.a"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "https://github.com/arlogrovey/camellialinen/releases/download/gentle-badger-golden-anchor/sparse-field.a" --output "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
