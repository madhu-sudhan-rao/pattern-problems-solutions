#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# simple approximate swastika for odd n >=5
if n%2==0: n+=1
mid = n//2
for i in range(n):
    line = ''
    for j in range(n):
        if i==0 and j<=mid: line += '*'
        elif j==0 and i>=mid: line += '*'
        elif i==mid: line += '*'
        elif j==mid: line += '*'
        elif i==n-1 and j>=mid: line += '*'
        elif j==n-1 and i<=mid: line += '*'
        else: line += ' '
    print(line)
