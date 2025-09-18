#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# top including middle
for i in range(1, n+1):
    print(' '*(n-i) + '*'*(2*i-1))
# bottom
for i in range(n-1,0,-1):
    print(' '*(n-i) + '*'*(2*i-1))
