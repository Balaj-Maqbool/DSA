# Functions & Nested Loops (Patterns) — My Notes

> Files in this folder: [`functions.cpp`](./functions.cpp) | [`nested-loops-and-patterns.cpp`](./nested-loops-and-patterns.cpp)

---

## 1. How Functions Work Under the Hood (`functions.cpp`)

- **Pass by value (default in C++):** When you call `getDigitSum(num)`, C++ sends a **copy** of `num`. Changing `num = num / 10` inside the function does **not** change the original `num` in `main()`.
- **Call stack:** When `getAllPrimaryNums` calls `isPrime(i)`, `getAllPrimaryNums` pauses and waits until `isPrime` returns `true` or `false`, then continues its loop.
- **`void` vs return type:**
  - Functions with a type (`int`, `bool`, `long long`) must return a value using `return ...;`.
  - `void` functions (like `getAllPrimaryNums`) only print/do work; `return;` just exits the function early.
- **`__int64` vs `long long`:** `__int64` works on Windows/GCC, but **`long long`** is standard C++ and works everywhere (LeetCode, Codeforces, Linux, Mac).

---

## 2. Number Functions & Formulas I Used (`functions.cpp`)

### 2.1 Digit Extraction Pattern (`getDigitSum`, `reverseOfNum`)
Used whenever you need to process a number digit by digit from **right to left**:
- **Get last digit:** `lastDigit = num % 10`
- **Remove last digit:** `num = num / 10`

### 2.2 Sum of Digits (`getDigitSum`)
- Loop `while (num > 0)`, add `num % 10` to `digitSum`, divide `num /= 10`.
- *Note:* `while (num > 0)` returns `0` for negative numbers. If you want negatives to work too, make `num` positive first (`if (num < 0) num = -num;`).

### 2.3 Reverse a Number (`reverseOfNum`)
- **First way I tried (commented out):** Counted digits as `10^digits` (`digitCountOfNum`), divided by `10` to get `pow`, then multiplied `lastDigit * pow` and shrank `pow /= 10`.
  - *Quirk:* `digitCountOfNum(123456)` returned `1000000` (a power of 10), not `6`, so it needed `/ 10`.
- **Better way (final version):**
  ```cpp
  reversed = reversed * 10 + lastDigit;
  ```
  - **Why it's better:** Needs only **one loop**, no `pow` helper at all, and works for **negative numbers too** (`while (num != 0)`) because in C++ `-123 % 10 == -3` and `-123 / 10 == -12`.
  - **Overflow watch-out:** Reversing a big `int` (like `1999999999` -> `9999999991`) can overflow 32-bit `int`, so using `long long` is smart.

### 2.4 Nth Fibonacci (`nthFib`)
- **Rule:** Each term = sum of the previous two (`0, 1, 1, 2, 3, 5, 8, ...`).
- **Sliding 2 variables (`prev2`, `prev1`):**
  ```cpp
  curent = prev2 + prev1;
  prev2 = prev1;
  prev1 = curent;
  ```
  - Only uses 3 variables (`O(1)` memory) instead of storing an array.
- *Edge case:* For `num == 1`, `for (int i = 1; i < num; i++)` runs 0 times and returns `0` (`fib(0)`). Add `if (num <= 1) return num;` if you want `nthFib(1)` to return `1`.

### 2.5 Prime Check & All Primes (`isPrime`, `getAllPrimaryNums`)
- `getAllPrimaryNums` loops `2..nthNum` and **reuses** `isPrime(i)` instead of repeating the prime loop inside itself.
- **Ways to make `isPrime` cleaner/faster:**
  - Return `false` right inside `if (num % i == 0) return false;` instead of counting with `count++`—that exits immediately on the first divisor.
  - Use `if (num <= 1) return false;` instead of a `switch` block.

---

## 3. Nested Loops & Patterns (`nested-loops-and-patterns.cpp`)

### 3.1 Core Idea
- **Outer loop (`r` or `i`):** Controls **rows** (`0` to `n - 1`). Always prints `'\n'` at the end of a row.
- **Inner loop(s) (`c`, `j`, `s`):** Controls **columns** on that row (spaces, stars, numbers, or letters).
- **`'\n'` vs `endl`:** `'\n'` is faster in loops because `endl` flushes the output buffer on every single line.
- **Breaking out of nested loops (`A`–`Z` grid trick):** `break;` only stops the **inner** loop. Setting `r = row; break;` when `ch == 'Z'` stops the outer loop too!
- **Characters work like numbers:** `char ch = 'A'; ch++;` moves `'A' -> 'B' -> 'C'` because `char` is stored as an ASCII number.

### 3.2 Pattern Formulas I Used (0-indexed row `i` / `r`)

| Pattern | Formula / Structure |
| :--- | :--- |
| **Growing triangle** | Row `r` prints `r + 1` items (`c < r + 1` or `j <= i`) |
| **Reverse numbers (`3 2 1`)** | Start inner loop at `c = r + 1` down to `1` (`c > 0; c--`) |
| **Leading spaces (pyramid)** | `n - r - 1` spaces before stars |
| **Leading spaces (inverted pyramid)** | `r` spaces before stars (`0, 1, 2, ...`) |
| **Number palindrome (`12321`)** | Spaces (`n - r - 1`) -> `1` to `r + 1` -> `r` down to `1` |
| **Hollow diamond (top)** | `n - i - 1` leading spaces -> `*` -> `2 * i - 1` inner spaces -> `*` (skip 2nd `*` on `i == 0`) |
| **Hollow diamond (bottom, `row2 = 0..n-2`)** | `row2 + 1` leading spaces -> `*` -> `2 * (row1 - row2) - 5` inner spaces -> `*` (skip on last row) |
| **Butterfly (top half)** | `i + 1` stars -> `2 * (n - i - 1)` middle spaces -> `i + 1` stars |
| **Butterfly (bottom half)** | `n - i` stars -> `2 * i` middle spaces -> `n - i` stars |

### 3.3 Easy Trick to Derive ANY Space Formula (No Memorizing!)
For symmetric patterns like **Butterfly**, total width of each row is `2 * n`:
- `middle_spaces = 2 * n - 2 * (stars_on_one_side)`
  - Top half (`stars = i + 1`): `2*n - 2*(i + 1)` = **`2 * (n - i - 1)`**
  - Bottom half (`stars = n - i`): `2*n - 2*(n - i)` = **`2 * i`**

### 3.4 Why Patterns Matter for Future DSA
- Patterns build the exact loop-math habit needed for **2D arrays/matrices** (`matrix[r][c]`) and understanding **nested-loop time complexity (`O(n^2)`)**—when an outer loop runs `n` times and an inner loop runs up to `n` times, total work grows roughly like `n * n`.
