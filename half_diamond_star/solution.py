#!/usr/bin/env python3
# Auto-generated solution (Python)
n = int(input().strip())
# Upper part
for i in range(1, n+1):
    print('*'*i)
# Lower part
for i in range(n-1, 0, -1):
    print('*'*i)
