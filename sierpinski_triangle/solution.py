#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
rows = n
for i in range(rows):
    line = ' '*(rows-i-1)
    for k in range(i+1):
        # nCk % 2 == 1 iff (k & (i)) == k (Lucas theorem simplified)
        if (k & i) == k:
            line += '*'
        else:
            line += ' '
        if k!=i: line += ' '
    print(line.rstrip())
