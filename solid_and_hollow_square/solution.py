#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# Solid
for i in range(n):
    print('*'*n)
print()
# Hollow
for i in range(n):
    if i==0 or i==n-1:
        print('*'*n)
    else:
        print('*' + ' '*(n-2) + '*')
