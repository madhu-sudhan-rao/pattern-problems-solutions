#!/usr/bin/env python3
# Auto-generated solution (Python)
import math
r = int(input().strip())
for y in range(-r, r+1):
    line = ''
    for x in range(-2*r, 2*r+1):
        # adjust x scale for console aspect ratio
        dx = x/2.0
        if abs(dx*dx + y*y - r*r) <= r:
            line += '*'
        else:
            line += ' '
    print(line.rstrip())
