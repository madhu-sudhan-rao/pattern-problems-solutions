# Half Inverted Pyramid Pattern

## Problem Statement
Write a program to print a **half inverted pyramid** using asterisk `*` symbols.  
This pyramid has the first row with `n` stars, and each subsequent row has one less star than the previous row.

### Example
For `n = 5`, the output should be:

```
*****
****
***
**
*
```

## Logic / Steps to Solve
1. The pyramid has `n` rows.
2. For each row `i` (starting from 1 to n):
   - Print `(n - i + 1)` stars.
   - Move to the next line.
3. Repeat the process for all rows.

### Input
- Number of rows `n` (integer).

### Output
- Half inverted pyramid of stars with `n` rows.
