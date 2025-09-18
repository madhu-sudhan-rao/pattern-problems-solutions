#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# Create matrix size n where center increases up to middle
m = n
for i in range(m):
    line = ''
    for j in range(m):
        top = min(i,j)
        bottom = min(m-1-i,m-1-j)
        val = min(top,bottom)
        # For this variant consider layers starting at 1
        # compute layer from edges
        layer = 1 + min(min(i,j), min(m-1-i, m-1-j))
        print(layer, end='')
    print()
