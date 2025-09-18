#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
mid = n//2
for i in range(n):
    if i==mid:
        print('*'*n)
    else:
        print(' '*(mid) + '*' + ' '* (n-mid-1))
