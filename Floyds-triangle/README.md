# Floyd's Triangle

## Problem Statement
Write a program to print **Floyd's Triangle** using numbers.  
The triangle starts with 1 at the top and continues consecutively, row by row.

### Example
For `n = 5` (rows), the output should be:

```
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

## Logic / Steps to Solve
1. Initialize a counter variable `num = 1`.
2. For each row `i` from 1 to `n`:
   - Print `i` numbers in that row, starting from `num`.
   - Increment `num` after printing each number.
3. Move to the next row and repeat.
