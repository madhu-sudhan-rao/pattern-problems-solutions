#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
import string
alph = string.ascii_uppercase
for i in range(1, n+1):
    print(''.join(alph[:i]))
