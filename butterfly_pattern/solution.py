#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# upper
for i in range(1,n+1):
    print('*'*i + ' '*(2*(n-i)) + '*'*i)
# lower
for i in range(n,0,-1):
    print('*'*i + ' '*(2*(n-i)) + '*'*i)
