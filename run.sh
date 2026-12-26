#!/bin/sh
set -e
cd "$(dirname "$0")"
cc -O2 -o /tmp/main53 main53.c && /tmp/main53
cc -O2 -o /tmp/adv53 adv53.c && /tmp/adv53
python3 verify_independent.py
echo PASS
