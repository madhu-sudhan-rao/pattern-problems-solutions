# Full Pyramid (Centered) Pattern

## Problem Statement
Write a program to print a **full pyramid pattern** (centered) using asterisk `*` symbols.  
The pyramid should be symmetric, with each row containing increasing number of stars, centered in alignment.  

### Example
For `n = 5` (number of rows), the output should look like this:

```
    *
   ***
  *****
 *******
*********
```

## Logic / Steps to Solve
1. The pyramid has `n` rows.
2. For each row `i` (starting from 1 to n):
   - Print `n - i` spaces to center the stars.
   - Print `(2 * i - 1)` stars.
   - Move to the next line.
3. Repeat the process for all rows.

### Input
- Number of rows `n` (integer).

### Output
- Centered pyramid of stars with `n` rows.


## Files
- `solution.c` → C code  
- `solution.cpp` → C++ code  
- `Solution.java` → Java code  
- `solution.py` → Python code
