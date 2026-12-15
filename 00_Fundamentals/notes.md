# 00 Fundamentals — Master Quick Reference

> Index of all notes in `00_Fundamentals`:
> - [Bit Manipulation & Binary Numbers](./bit_manuplation/notes.md) (`binary-numbers.cpp`, `bitwise-operators.cpp`)
> - [Data Types, Operators & Conditions](./dataTypes_and_operators/notes.md) (`data-types.cpp`, `operators.cpp`, `conditions-and-loops.cpp`)
> - [Functions & Nested Loops / Patterns](./funtions_and_loops/notes.md) (`functions.cpp`, `nested-loops-and-patterns.cpp`)

---

## Top Habits to Carry Into Every DSA Topic

### 1. Pick the Right Number Type
- `int` holds up to ~`2 * 10^9` -> use **`long long`** whenever sums, products, or powers can cross that.
- Avoid `unsigned` for countdown loops (`i >= 0`), because going below `0` wraps around to a huge positive number and loops forever.
- Watch integer division: `5 / 2 == 2` in C++. Cast one side (`(double)a / b` or `1.0 * a / b`) when you need decimals.

### 2. Useful Tricks & Formulas From Here
- **Digit extraction:** `num % 10` (last digit), `num / 10` (drop last digit) -> used in digit sum, reversing numbers (`rev = rev * 10 + lastDigit`), and binary/decimal conversion.
- **Even / Odd:** `(n & 1) == 0` / `(n & 1) == 1` (works for negative numbers too).
- **Power of 2 (`O(1)`):** `n > 0 && (n & (n - 1ULL)) == 0`.
- **Two's Complement:** `~x = -(x + 1)` (explains `~7 == -8` and `~-8 == 7`).
- **Prime check (`O(sqrt(n))`):** Check `i = 2` while `i <= n / i` (or `i * i <= n` with `long long`), and `return false` immediately on the first divisor.
- **Symmetric pattern spaces:** `middle_spaces = 2 * n - 2 * (stars_on_one_side)`.

### 3. C++ Traps That Burn Beginners
- **Operator precedence:** `==` runs **before** `&`, `^`, `|`. Always wrap bitwise ops in `()`: `(num & 1) == 0`.
- **32-bit shift overflow:** `1 << 35` breaks because `1` is a 32-bit `int`. Always write `1LL << k` or `1ULL << k`.
- **Nested loop `break`:** `break;` only exits the **inner** loop.
- **Pre vs Post `++`:** `c++` uses old value then adds `1`; `++c` adds `1` then uses new value.
- **Passing to functions:** Normal parameters (`int num`) pass a **copy**—changes inside the function don't affect `main()`.
