#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
for i in range(1,n+1):
    print(' '*(n-i) + '*'*(2*i-1))
