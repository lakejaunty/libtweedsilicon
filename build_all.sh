#!/usr/bin/env bash
set -e
LIB="hasty-button.a"
TAG="cosmic-forest-calm-forest"
REPO="lakejaunty/libtweedsilicon"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp quiet_spruce_p1.cpp quiet_spruce_p2.cpp "$LIB" -o app && ./app
