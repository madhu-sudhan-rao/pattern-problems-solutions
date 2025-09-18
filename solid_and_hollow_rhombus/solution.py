#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# solid
for i in range(n):
    print(' '*(n-1-i) + '*'*n)
print()
# hollow
for i in range(n):
    if i==0 or i==n-1:
        print(' '*(n-1-i) + '*'*n)
    else:
        print(' '*(n-1-i) + '*' + ' '*(n-2) + '*')
