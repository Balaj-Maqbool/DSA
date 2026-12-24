# 01 Array — Main Notes

> Folder notes:
> - [`learning/notes.md`](./learning/notes.md) — array basics, vector methods, and practice functions
> - [`problems/notes.md`](./problems/notes.md) — LeetCode problems solved & better versions

*(We will keep updating this file as we learn more Array patterns!)*

---

## 1. Raw Array (`int arr[]`) vs `vector<int>`

- **Raw Array (`int arr[8]`):**
  - Fixed size—cannot grow or shrink later.
  - When you pass `arr` to a function, it decays into a **pointer** (just the memory address of `arr[0]`), so `sizeof(arr)` inside a function prints **`8` bytes** (size of a pointer), NOT the array size!
  - Because of that, raw arrays always need a separate `int size` parameter.
- **`vector<int>`:**
  - Resizable array that **knows its own length** (`nums.size()`).
  - Use **`vector<int>& nums`** (pass by reference) when sending it to a function so C++ doesn't copy the whole list.
  - Useful methods from `vectors.cpp`: `push_back(x)`, `size()`, `capacity()`, `front()`, `back()`, `at(i)`, `resize(n)`.

---

## 2. Core Array Patterns Learned So Far

1. **Linear Scan (`O(n)`):** Loop once from `0` to `n - 1` to find `min`, `max`, sum, or search for a target.
   - Start `largest = INT_MIN` and `smallest = INT_MAX` (from `<climits>`).
2. **Two Pointers (`O(n)`):** Use two indexes (`left` and `right`) moving toward each other or in the same direction.
   - Used in: reversing an array (`start`, `end`), and `pairSum` on a **sorted** array.
3. **Sliding Window (`O(n)`):** Keep a window `[left .. right]` that grows with `right` and resets/shrinks `left` when a condition breaks (used in *Max Consecutive Ones*).
4. **XOR Trick (`O(n)`, `O(1)` space):** `a ^ a = 0` and `0 ^ x = x`—duplicates cancel out (used in *Single Number*).
5. **Moore's Voting (`O(n)`, `O(1)` space):** Pair off different elements so the true majority (`> n/2`) survives (used in *Majority Element*).

---

## 3. C++ STL Helpers: `pair`, `map`, and `set` (Simple Guide)

> You don't need to know how hash memory works under the hood—just know **what each tool stores**, **when to reach for it**, and the **3–4 methods** you'll use 95% of the time.

### A. `pair<Type1, Type2>` (`#include <utility>`)
- **What it is:** A tiny box holding **2 values** together (`.first` and `.second`).
- **When to use:**
  - Returning 2 answers from a function (like `{largeIndex, smallIndex}`).
  - Keeping two linked things together before sorting (like `{value, originalIndex}` in *Two Sum*).
- **Example:**
  ```cpp
  pair<int, int> p = {10, 0}; // p.first is 10, p.second is 0
  return {left, right};       // shorthand when returning pair<int, int>
  ```

---

### B. `unordered_map<Key, Value>` vs `map<Key, Value>`
- **What it is:** Stores **key -> value** pairs (like a dictionary: a number -> how many times it appeared, or a number -> its index).
- **Difference between the two:**
  - **`unordered_map`** (`#include <unordered_map>`): **Fastest (`O(1)` avg)**, keys are in random order. **Use this by default** unless you need sorted keys.
  - **`map`** (`#include <map>`): Keeps keys **sorted** (`O(log n)`). Use when you want output in ascending order.
- **When to use:**
  1. **Counting frequencies:** `freq[x]++` (e.g., finding unique elements or majority element).
  2. **Fast "did I see `target - x` before?" lookup:** (e.g., *Two Sum* in `O(n)` instead of `O(n log n)`).
- **4 operations you need:**
  ```cpp
  unordered_map<int, int> mp;
  mp[5] = 2;              // insert or update key 5 -> value 2
  mp[5]++;                // add 1 to key 5's count (starts at 0 if missing!)
  if (mp.count(5)) { }    // true (1) if key 5 exists, false (0) if not
  for (auto p : mp) {     // loop over all {key, value} pairs
      cout << p.first << " -> " << p.second << endl;
  }
  ```
- **Watch out:** Just writing `if (mp[5] == 0)` will secretly create key `5` with value `0` if it wasn't there! Always use **`mp.count(key)`** to check if a key exists.

---

### C. `unordered_set<Type>` vs `set<Type>`
- **What it is:** Stores **unique items only** (no duplicates, no values attached—just keys).
- **Difference between the two:**
  - **`unordered_set`** (`#include <unordered_set>`): **Fastest (`O(1)` avg)**, random order. **Use by default** for quick "have I seen this?" checks.
  - **`set`** (`#include <set>`): Keeps items **sorted** and unique (`O(log n)`).
- **When to use:**
  1. Removing duplicates automatically.
  2. Checking if an item exists in `O(1)` instead of a `linearSearch` loop (e.g., *Intersection of Two Arrays*).
- **4 operations you need:**
  ```cpp
  unordered_set<int> s;
  s.insert(10);           // adds 10 (ignored if 10 is already inside)
  if (s.count(10)) { }    // true (1) if 10 is inside, false (0) if not
  s.erase(10);            // removes 10
  for (int x : s) { }     // loop over all unique items
  ```

---

### D. Quick Picker: Which One Should I Use?
- Need to bundle **2 values** together? -> **`pair`**
- Need **"is `x` in here?"** or **no duplicates**? -> **`unordered_set`** (or **`set`** if sorted)
- Need **counts (`freq[x]++`)** or **`value -> index`**? -> **`unordered_map`** (or **`map`** if sorted)
