# Fraction Addition Simplifier

Enter four integers a b c d for a/b + c/d. Numerators must be within ±1,000,000; denominators must be positive and at most 1,000,000.

**How it works:** Compute (a*d + c*b)/(b*d) and divide both parts by their greatest common divisor.

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic fraction.cpp -o fraction
printf '%s\n' '1 6 1 4' | ./fraction
```
Expected:
```text
Sum: 5/12
```
