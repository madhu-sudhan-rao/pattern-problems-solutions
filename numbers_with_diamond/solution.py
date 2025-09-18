#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
for i in range(1, n+1):
    left = ''.join(str(j) for j in range(1,i))
    print(' '*(n-i) + left + str(i) + left[::-1])
for i in range(n-1,0,-1):
    left = ''.join(str(j) for j in range(1,i))
    print(' '*(n-i) + left + str(i) + left[::-1])
