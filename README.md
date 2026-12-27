# c-project-26011cseai0026

# Arithmetic Progression (AP) Series Calculator

A C program that generates an Arithmetic Progression (AP) series, finds the nth term, and calculates the sum using both a loop and the standard AP formula.

## What the Project Does
- Takes the first term (`a`), common difference (`d`), and number of terms (`n`) as input.
- Supports decimal and negative values for `a` and `d`.
- Checks that `n` is at least `1` before printing the series.
- Displays the complete AP series, the nth term, and verifies that the loop sum matches the formula sum:
  - nth term: `a + (n - 1) * d`
  - Sum formula: `n * (2 * a + (n - 1) * d) / 2.0`

## How to Compile and Run
Make sure you have a C compiler (like GCC) installed, then run:

```bash
gcc project-26011cseai0026.c -o project-26011cseai0026
./project-26011cseai0026
```

On Windows (Command Prompt / PowerShell):
```bash
gcc project-26011cseai0026.c -o project-26011cseai0026.exe
project-26011cseai0026.exe
```

## Sample Input and Output

### Example 1: Standard AP
```text
Enter first term (a): 2
Enter common difference (d): 3
Enter number of terms (n): 5
AP Series: 2.00 5.00 8.00 11.00 14.00 
nth term = 14.00
Sum using loop = 40.00
Sum using formula = 40.00
```

### Example 2: Decimals and Negative Common Difference
```text
Enter first term (a): 10.5
Enter common difference (d): -2.5
Enter number of terms (n): 4
AP Series: 10.50 8.00 5.50 3.00 
nth term = 3.00
Sum using loop = 27.00
Sum using formula = 27.00
```

### Example 3: Invalid Number of Terms
```text
Enter first term (a): 5
Enter common difference (d): 2
Enter number of terms (n): 0
Number of terms should be at least 1.
```
