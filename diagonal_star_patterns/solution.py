#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
for i in range(n):
    line = ''
    for j in range(n):
        if j==i or j==n-1-i: line += '*'
        else: line += ' '
    print(line)
