# C++ Basics Lab (`cpp-basics-lab`)

**Course:** 1st Year B.Tech — Computer Programming & Data Structures (C++)  
**Module:** Environment Setup, C++ Foundations & Version Control Basics

## Environment & Compiler Details
- **OS:** macOS (arm64)
- **Compiler:** `Apple clang version 21.0.0 (clang-2100.4.1.1)` (`g++ -Wall -Wextra -std=c++17`)
- **Git Version:** `git version 2.54.0 (Apple Git-157)`

## Programs Included

| File | Topic | Description |
| :--- | :--- | :--- |
| `01_hello_profile.cpp` | Standard Output & Formatting | Reads student roll number (`int`) and target score (`double`), printing a formatted summary line. |
| `02_rectangle_and_swap.cpp` | Arithmetic, Typecasting & Swapping | Computes rectangle area, perimeter, exact diagonal (`<cmath>`), and swaps dimensions using a temp variable. |
| `03_even_odd_and_sign.cpp` | Conditional Statements | Classifies an integer as Positive/Negative/Zero and Even/Odd. |
| `04_simple_calculator.cpp` | Multi-Way Branching (`switch`) | Evaluates `+`, `-`, `*`, `/` on two doubles with division-by-zero error handling. |
| `05_sum_and_digits.cpp` | Loops & Digit Extraction | Computes the `1..n` sum (`long long` `for` loop) and digit count/sum (`while` loop). |

## Build & Run
```bash
g++ -Wall -Wextra -std=c++17 <filename>.cpp -o <output>
./<output>
```
