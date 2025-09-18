#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
import string
alph = string.ascii_uppercase
for i in range(n,0,-1):
    left = ''.join(alph[:i])
    right = left[::-1]
    spaces = 2*(n-i)-1
    if spaces < 0:
        print(left + right)
    else:
        print(left + ' '*spaces + right)
