# Bit Manipulation & Binary Numbers — My Notes

> Files in this folder: [`binary-numbers.cpp`](./binary-numbers.cpp) | [`bitwise-operators.cpp`](./bitwise-operators.cpp)

---

## 1. How Binary Works Under the Hood (Simple Theory)

- **Everything in RAM is already binary (`0` and `1`).** When we write `int x = 7;`, the computer stores `0000...0111`. Converting between decimal and binary is only for displaying or reading numbers as humans.
- **What each bit position means (right to left):**
  - Each step to the left multiplies the place value by **2** (just like decimal multiplies by **10**):
  - `... 16  8  4  2  1`
  - Example: `0101` = `0*8 + 1*4 + 0*2 + 1*1` = **`5`**
  - Example: `0111` = `0*8 + 1*4 + 1*2 + 1*1` = **`7`**

### Signed vs. Unsigned & Why `~7` is `-8` (Two's Complement)
- **Unsigned (`unsigned int`):** Uses *all* bits for the number, so it only holds `0` and positive numbers (from `data-types.cpp`: `unsigned(-10)` prints a huge positive number because there is no negative sign).
- **Signed (`int`):** Uses the **leftmost bit** as the sign (`0` = positive, `1` = negative).
- **How negative numbers are stored (Two's Complement):**
  - To get `-x`: flip every bit (`~x`), then add `1`.
  - Formula: `-x = ~x + 1`
  - Flipping that formula around gives: **`~x = -(x + 1)`**
  - That is why in `bitwise-operators.cpp`:
    - `~7` = `-(7 + 1)` = **`-8`**
    - `~(-8)` = `-(-8 + 1)` = **`7`**

---

## 2. Decimal <-> Binary Conversion (`binary-numbers.cpp`)

### Decimal to Binary (`decToBinary`)
- **Idea:** Keep dividing by `2` and collect the remainders (`0` or `1`) from right to left.
- **Formula used in code:**
  - Get last bit: `rem = decNum % 2`
  - Shrink number: `decNum = decNum / 2`
  - Place bit at current decimal spot: `binNum += rem * power`
  - Move to next decimal place: `power *= 10` (`1 -> 10 -> 100 -> 1000...`)
- **Things to watch out for:**
  1. **Overflow:** `binNum` is stored as a decimal number (`10101...`), and `int power = 1` overflows after ~9–10 digits (`long long` overflows after 19 digits, around decimal `524,288`).
     - *Better way:* Store the binary digits in a `string` instead of an `int`/`long long` when numbers are large.
  2. **Negative numbers:** `while (decNum > 0)` skips negative inputs and returns `0`.
  3. **Faster bit version:** `decNum & 1` does the same thing as `decNum % 2`, and `decNum >> 1` does the same thing as `decNum / 2` (for positive numbers).

### Binary to Decimal (`binToDecimal`)
- **Idea:** Pull each digit from the right (`0` or `1`) and multiply by powers of `2`.
- **Formula used in code:**
  - Get last digit: `rem = binNum % 10`
  - Remove last digit: `binNum = binNum / 10`
  - Add its value: `decNum += rem * power`
  - Double the power: `power *= 2` (`1 -> 2 -> 4 -> 8...`)
- **Things to watch out for:**
  - `power` is an `int` (make it `long long` for bigger inputs), and `binNum` as a `long long` still tops out at 19 digits—use a `string` if you need up to 64 bits.

---

## 3. Bitwise Operators (`bitwise-operators.cpp`)

All 6 bitwise operators work **bit by bit**:

| Operator | Rule | Example from my code | Binary breakdown |
| :--- | :--- | :--- | :--- |
| `&` (AND) | `1` only if **both** bits are `1` | `7 & 5` = `5` | `0111 & 0101 = 0101` |
| `\|` (OR) | `1` if **at least one** bit is `1` | `7 \| 5` = `7` | `0111 \| 0101 = 0111` |
| `^` (XOR) | `1` if the two bits are **different** | `7 ^ 5` = `2`, `9 ^ 6` = `15` | `0111 ^ 0101 = 0010` |
| `~` (NOT) | Flips every bit (`0 -> 1`, `1 -> 0`) | `~7` = `-8`, `~-8` = `7` | `~x = -(x + 1)` |
| `<<` (Left Shift) | Shifts bits left, fills right with `0`s | `10 << 2` = `40` | `a << b` = `a * (2^b)` |
| `>>` (Right Shift) | Shifts bits right, drops rightmost bits | `10 >> 2` = `2` | `a >> b` = `a / (2^b)` |

### Useful Tricks Learned
- **Even / Odd check:** `(num & 1) == 0` is even, `(num & 1) == 1` is odd (works even for negative numbers, unlike `num % 2 == 1` which gives `-1` for negative odd numbers!).
- **XOR cancels duplicates:** `x ^ x = 0` and `x ^ 0 = x`.
- **Use `1ULL` / `2ULL` when shifting big numbers:** Plain `1` or `2` is only a 32-bit `int`, so `1 << 35` overflows and breaks even if stored in `unsigned long long`. Always write `1ULL << k` for 64-bit shifts.

---

## 4. Operator Precedence (Why Parentheses Matter!)

Order C++ evaluates operators (from **first** to **last**):

1. **Unary:** `~`, `!`, `++`, `--`
2. **Multiply / Divide / Mod:** `*`, `/`, `%`
3. **Add / Subtract:** `+`, `-`
4. **Bitwise Shifts:** `<<`, `>>`  *(happen AFTER `+` and `-`!)*
5. **Less / Greater:** `<`, `<=`, `>`, `>=`
6. **Equal / Not Equal:** `==`, `!=`
7. **Bitwise AND:** `&`  *(happens AFTER `==`!)*
8. **Bitwise XOR:** `^`
9. **Bitwise OR:** `|`
10. **Logical AND / OR:** `&&`, `||`
11. **Assignment:** `=`, `+=`, `-=`, etc.

### The #1 Bitwise Bug to Avoid
- Writing `if (num & 1 == 0)` does **NOT** check if `num` is even!
- Because `==` runs **before** `&`, C++ reads it as `num & (1 == 0)` -> `num & 0` -> always `0` (false)!
- **Rule:** Always put parentheses around bitwise operations, just like in `isNumberPowerOfTwo`:
  ```cpp
  (num & (num - 1ULL)) == 0
  ```
- Same thing with shifts and minus: `1 << n - 1` means `1 << (n - 1)`, so write `(1 << n) - 1` when you want `(2^n) - 1`.

---

## 5. Checking Power of 2 (`isNumberPowerOfTwo`) — Ways I Tried

From slowest/buggy drafts to the fastest final version in `bitwise-operators.cpp`:

1. **Repeated division (`num % 2`, `num /= 2`):**
   - Keep dividing by `2`; if you ever get remainder `1` before reaching `1`, it's not a power of 2.
   - Works (`0 -> false`, `1 -> true`), takes `log2(num)` steps.
2. **Multiplying `p *= 2` (`guess = 2 * p`):**
   - Missed `num == 1` (`2^0 = 1`), and `p *= 2` can overflow past the max limit to `0` and cause an infinite loop.
3. **Shifting `2 << p`:**
   - Used `2` (`int`) instead of `2ULL`, which overflows at 32 bits even though `guess` was `unsigned long long`.
4. **Left-shifting `guess = 1ULL` (`guess = guess << 1`):**
   - Starts at `1` (so `1` works!) and `&& guess > 0` safely stops if `guess` overflows past 64 bits to `0`. Takes `log2(num)` steps.
5. **Best Way (1 step, `O(1)`):**
   ```cpp
   return (num > 0 && (num & (num - 1ULL)) == 0);
   ```
   - **Why it works:** Every power of 2 has **only one `1` bit** (like `8 = 1000`, `4 = 0100`). Subtracting `1` turns that `1` into `0` and all `0`s after it into `1`s (`7 = 0111`). So `8 & 7` (`1000 & 0111`) = `0`. Any other number has extra `1` bits left over, so `&` won't be `0`.
   - **Why `num > 0` is needed:** `0` is not a power of 2, and `0 & anything` is `0`, so without `num > 0`, `0` would wrongly return `true`.

---

## 6. My `pow(base, exp)` Function

- Loops `exp` times multiplying `result *= base` -> takes `exp` steps (`O(exp)`).
- Small cleanup note: the `if (base > 0 && exp == 0)` check isn't needed because `result` already starts at `1` and a loop `i < 0` runs `0` times, returning `1` automatically.
- Watch out for overflow: powers grow very fast and easily exceed `unsigned long long` when `exp` is large.


---

## 7. Main Bitwise Tricks & How They Work (Easy Guide)

> Tip: For shifts past bit 30, always use `1ULL << i` instead of `1 << i`.

### 1. Check Even or Odd: `(n & 1)`
- **How it works:** All bit positions except the last one (`... 8, 4, 2`) are even numbers. Only the rightmost bit (`1`s place) decides if a number is even (`0`) or odd (`1`). Doing `& 1` ignores every bit except the last one.
- **Example:** `6` (`0110`) `& 0001` = `0` (even) | `7` (`0111`) `& 0001` = `1` (odd).

### 2. Read / Check the `i`-th Bit (0-indexed from right): `(n >> i) & 1`
- **How it works:** Shift `n` right `i` times so the bit you want slides into the rightmost spot, then `& 1` to grab just that bit (`0` or `1`).
- **Example:** Check bit `2` of `5` (`0101`): `0101 >> 2` becomes `0001`, then `0001 & 1` = **`1`**.

### 3. Turn ON (Set) the `i`-th Bit: `n | (1 << i)`
- **How it works:** `1 << i` creates a mask with `1` only at position `i` and `0`s everywhere else. Using `|` keeps all existing bits and forces position `i` to `1`.
- **Example:** Turn on bit `1` of `5` (`0101`): `1 << 1` = `0010`, so `0101 | 0010` = `0111` (**`7`**).

### 4. Turn OFF (Clear) the `i`-th Bit: `n & ~(1 << i)`
- **How it works:** `1 << i` puts `1` at position `i`. Flipping it with `~` gives all `1`s *except* a `0` at position `i`. Doing `&` keeps every other bit unchanged and wipes position `i` to `0`.
- **Example:** Turn off bit `2` of `7` (`0111`): `~(0100)` = `...1011`, so `0111 & ...1011` = `0011` (**`3`**).

### 5. Flip (Toggle) the `i`-th Bit: `n ^ (1 << i)`
- **How it works:** XOR with `1` flips a bit (`0 -> 1`, `1 -> 0`), while XOR with `0` leaves a bit alone.
- **Example:** Flip bit `1` of `5` (`0101`): `0101 ^ 0010` = `0111` (`7`). Do it again: `0111 ^ 0010` = `0101` (`5`).

### 6. Remove the Rightmost `1` Bit: `n & (n - 1)`
- **How it works:** Subtracting `1` flips the rightmost `1` to `0` and turns all `0`s after it into `1`s, while leaving everything to the left untouched. Doing `&` wipes that rightmost `1` (and trailing bits) to `0`.
- **Example:** `12` (`1100`) and `11` (`1011`) -> `1100 & 1011` = `1000` (**`8`**).
- **Two huge uses in DSA:**
  1. **Power of 2 (`n > 0 && (n & (n - 1)) == 0`):** If removing one `1` bit leaves `0`, the number only had one `1` bit!
  2. **Count how many `1` bits `n` has:**
     ```cpp
     int count = 0;
     while (n > 0) {
         n = n & (n - 1); // drops one '1' bit each step
         count++;
     }
     ```
     Instead of checking all 32 bits, the loop runs **only as many times as there are `1`s**!

### 7. Keep ONLY the Rightmost `1` Bit: `n & (-n)`
- **How it works:** Because `-n = ~n + 1`, flipping `n` turns trailing `0`s into `1`s, and `+ 1` carries right up to the original rightmost `1` bit. That makes the rightmost `1` bit match in both `n` and `-n`, while every bit to its left is opposite. So `&` leaves *only* that rightmost `1` bit.
- **Example:** `12` (`1100`) `& -12` (`...0100`) = `0100` (**`4`**).

### 8. Find the Unique Number Using XOR (`^`)
- **How it works:** Every number XORed with itself cancels to `0` (`a ^ a = 0`), and `0 ^ x = x`. Order doesn't matter.
- **Example:** `4 ^ 1 ^ 2 ^ 1 ^ 2` = `4 ^ (1 ^ 1) ^ (2 ^ 2)` = `4 ^ 0 ^ 0` = **`4`**.

### 9. Fast Multiply / Divide by Powers of 2
- `n << 1` doubles `n` (`n * 2`), `n << k` = `n * 2^k`.
- `n >> 1` halves `n` (`n / 2`), `n >> k` = `n / 2^k` (for `n >= 0`).

### 10. Swap Two Numbers Without a Extra Variable (`^`)
- `a = a ^ b; b = a ^ b; a = a ^ b;`
- *Watch out:* In real code just use `swap(a, b)`. Never use the XOR swap if `a` and `b` point to the exact same variable, because `a ^ a` wipes it to `0`!
