#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# top (inverted pyramid)
for i in range(n,0,-1):
    print(' '*(n-i) + '*'*(2*i-1))
# bottom (skip middle duplicate)
for i in range(2, n+1):
    print(' '*(n-i) + '*'*(2*i-1))
