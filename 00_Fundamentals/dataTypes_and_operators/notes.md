# Data Types, Operators & Conditions — My Notes

> Files in this folder: [`data-types.cpp`](./data-types.cpp) | [`operators.cpp`](./operators.cpp) | [`conditions-and-loops.cpp`](./conditions-and-loops.cpp)

---

## 1. Primitive Data Types & Memory Sizes (`data-types.cpp`)

| Type | Typical Size (Windows) | What it stores / Approx. Max | Notes |
| :--- | :--- | :--- | :--- |
| `bool` | 1 byte | `false` (`0`) or `true` (`1`) | Any non-zero number becomes `true` (`1`) |
| `char` | 1 byte | 1 character (stored as ASCII number) | `'a'` = `97`, `'A'` = `65`, `'0'` = `48` |
| `short` | 2 bytes | `-32,768` to `32,767` | Rarely needed in DSA |
| `int` | 4 bytes | ~`-2.14 * 10^9` to `+2.14 * 10^9` | Default integer type |
| `long` | 4 bytes (Windows) | Same as `int` on Windows (8 bytes on Linux/Mac) | Prefer `long long` instead for portability |
| `long long` | 8 bytes | ~`-9.22 * 10^18` to `+9.22 * 10^18` | Use whenever numbers can cross `2 * 10^9` |
| `float` | 4 bytes | Decimals (~7 digits accurate) | Put `f` at the end: `2.67f` |
| `double` | 8 bytes | Decimals (~15 digits accurate) | Default for decimal literals like `2000.7` |
| `long double` | 8–16 bytes | Extra decimal precision | Order is `long double` (not `double long`) |

- **`sizeof(x)`:** Tells how many bytes a type or variable takes in RAM.
- **`std::numeric_limits<type>::max()`** (needs `#include <limits>`): Prints the exact biggest value that type can hold.

---

## 2. Modifiers: `signed` vs `unsigned`

- **`signed` (default):** Holds negative, `0`, and positive numbers.
- **`unsigned`:** Holds **only `0` and positive numbers**, which doubles the positive limit (`unsigned int` max is ~`4.29 * 10^9` instead of `2.14 * 10^9`).
- **Why `unsigned(-10)` printed a huge positive number (`4294967286`):**
  - `-10` is stored in binary with `1`s on the left (Two's Complement). Because `unsigned` has no negative sign bit, C++ reads those same bits as a massive positive number (`2^32 - 10`).
- **DSA warning:** Avoid `unsigned` for countdown loops (`i >= 0`)—when `i` goes below `0`, it wraps to `4294967295` and loops forever!

---

## 3. Type Casting (Implicit vs. Explicit)

- **Implicit (automatic by C++):**
  - `int num1 = 'a';` -> `'a'` automatically becomes `97` (its ASCII code).
  - `(num3 == ch1)` prints `1` (`true`) because C++ automatically converts `char` to `int` before comparing.
  - Smaller types convert to larger types (`int` -> `double`, `char` -> `int`) without losing data.
- **Data loss when shrinking:**
  - `double num2 = 5; double dec2 = 2.0f; int result = num2 / dec2;`
  - `5 / 2.0` is `2.5`, but storing it into an `int` **chops off** the `.5` -> `result` becomes **`2`** (it does NOT round!).
- **Classic integer division trap:**
  - `5 / 2` gives `2`, not `2.5`, because both sides are `int`.
  - **Fix (explicit cast):** `(double)a / b` or multiply by `1.0` (`1.0 * a / b`).

---

## 4. Operators (`operators.cpp`)

### Arithmetic (`+`, `-`, `*`, `/`, `%`)
- `/` between integers drops the decimal part (`10 / 20 = 0`).
- `%` (modulo) gives the **remainder** (`10 % 20 = 10`). Only works on integers (`int`, `long long`), not `float`/`double`.
- With negative numbers, `%` keeps the sign of the left number: `-5 % 2 == -1`.

### Comparison (`==`, `!=`, `>`, `<`, `>=`, `<=`)
- Always returns `1` (`true`) or `0` (`false`).
- **Common mistakes:**
  - Using `=` (assign) instead of `==` (compare).
  - Writing `1 < x < 5` — in C++, write `x > 1 && x < 5`.

### Logical (`&&`, `||`, `!`)
- `&&` (AND): true if **both** sides are true (`10 && 20` is `1` because **any non-zero number is `true`**, only `0` is `false`).
- `||` (OR): true if **at least one** side is true.
- `!` (NOT): flips `true <-> false` (`!10` is `0`, `!0` is `1`).
- **Under-the-hood trick (Short-Circuiting):**
  - In `A && B`, if `A` is false, C++ does **not** run `B`.
  - In `A || B`, if `A` is true, C++ does **not** run `B`.
  - This is why `if (i < n && arr[i] == 5)` is safe—when `i == n`, `arr[i]` is never touched!

### Assignment (`=`, `+=`, `-=`, `*=`, `/=`, `%=`)
- `c += 10` is shorthand for `c = c + 10` (same for `-=`, `*=`, `/=`, `%=`).

### Increment & Decrement (`++`, `--`)
- **Post (`c++`, `c--`):** Uses the **old** value first, *then* changes `c`.
- **Pre (`++c`, `--c`):** Changes `c` first, *then* uses the **new** value.
- Example from my run (when `c` was `0` after `c %= 10`):
  - `cout << c++` prints **`0`** (then `c` becomes `1`).
  - `cout << ++c` adds `1` first (`c` becomes `2`), then prints **`2`**.

### Ternary (`condition ? ifTrue : ifFalse`)
- Shortcut for a small `if/else` that returns a value: `(a > b ? a : b)` gives the bigger number.

### Operator Precedence (Simple Order)
From **first** to **last**:
1. `()` (parentheses — always wins)
2. `++`, `--`, `!` (unary)
3. `*`, `/`, `%`
4. `+`, `-`
5. `<`, `<=`, `>`, `>=`
6. `==`, `!=`
7. `&&`
8. `||`
9. `?:` (ternary)
10. `=`, `+=`, `-=`, etc.

---

## 5. Conditions & Loops (`conditions-and-loops.cpp`)

### `switch` Statement
- Good when checking one `int` or `char` variable against exact values (`case 0:`, `case 1:`).
- **Always put `break;` at the end of each `case`**, otherwise C++ falls through and runs the next `case` too.
- `switch` cannot check ranges (`< 0`), `float`/`double`, or `string`—use `if / else if` for those.

### Prime Number Logic (`for (int i = 2; i * i <= num; i++)`)
- **Why `i * i <= num` works (square-root trick):**
  - Divisors always come in pairs (`a * b = num`). For example, `36`: `(2, 18)`, `(3, 12)`, `(4, 9)`, `(6, 6)`.
  - One number in every pair is always `<= sqrt(num)`. So if nothing from `2` up to `sqrt(num)` divides `num`, nothing bigger can either!
  - Writing `i * i <= num` checks up to `sqrt(num)` without needing the `sqrt()` function.
- **Ways to make my prime code even better:**
  1. **Stop early (`break;`):** As soon as `num % i == 0` is true once, you already know it's not prime—use a `bool isPrime = true;` flag and `break;` immediately instead of checking the rest of the numbers.
  2. **Avoid `i * i` overflow:** In my code `num` is `long` and `i` is `int`. For big `num`, `i * i` can overflow `int`! Safer ways: make `i` a `long long`, or write `i <= num / i` (never overflows!).

### `for` vs `while` Loop
- **`for` loop:** Best when you know the start, stop condition, and step (`for (int i = 2; i * i <= num; i++)`).
- **`while` loop:** Best when you keep repeating until a condition becomes false (like the multiplication table `while (count <= 10)`—remember `count++` inside so it doesn't loop forever!).
