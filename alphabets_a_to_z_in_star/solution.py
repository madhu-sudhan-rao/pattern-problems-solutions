#!/usr/bin/env python3
# Auto-generated solution (Python)
# This example prints letter A only (height input)
n = int(input().strip())
if n<3: n=3
mid = n//2 + 1
for i in range(1, n+1):
    if i==1:
        print(' '*(mid-1) + '*' + ' '*(mid-1))
    elif i<mid:
        left = mid - i
        print(' '*(left) + '*' + ' '*(2*i-3) + '*' + ' '*(left))
    elif i==mid:
        print('*'*(2*mid-1))
    else:
        print('*' + ' '*(2*mid-3) + '*')
