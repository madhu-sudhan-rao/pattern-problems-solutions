#!/usr/bin/env python3
# Auto-generated solution (Python)
r,c = map(int, input().split())
for i in range(r):
    if i==0 or i==r-1:
        print('*'*c)
    else:
        if c>=2:
            print('*' + ' '*(c-2) + '*')
        else:
            print('*')
