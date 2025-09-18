#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# V
for i in range(n):
    print(' '*i + '*' + ' '*(2*(n-1-i)-1) + ('*' if i!=n-1 else ''))
print()
# inverted V
for i in range(n-1,0,-1):
    print(' '*(i-1) + '*' + ' '*(2*(n-i)-1) + ('*' if i!=1 else ''))
