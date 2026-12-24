# Array LeetCode Problems — My Notes (`01_Array/problems/`)

---

## 1. [1. Two Sum](./1-Two-Sum.cpp)
- **Goal:** Given `nums` (unsorted!) and `target`, return indexes `[i, j]` where `nums[i] + nums[j] == target`.
- **My approach (`pair` + `sort` + Two Pointers — `O(n log n)` time, `O(n)` space):**
  - Since Two Pointers needs a sorted array, sorting `nums` directly would lose the original indexes.
  - So you stored `vector<pair<int, int>>` (`{nums[i], i}`), sorted it (C++ sorts pairs by `.first` automatically!), and ran `left` / `right` Two Pointers, returning `{pairArray[left].second, pairArray[right].second}`.
  - *Very smart use of `pair`!*
- **Better approach (`unordered_map` — `O(n)` time, `O(n)` space, no sorting!):**
  - For each `nums[i]`, we need `need = target - nums[i]`. Check if we already saw `need` earlier:
  ```cpp
  vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int, int> seen; // value -> index
      for (int i = 0; i < nums.size(); i++) {
          int need = target - nums[i];
          if (seen.count(need)) {
              return {seen[need], i};
          }
          seen[nums[i]] = i;
      }
      return {};
  }
  ```
  - **Why it works:** Checking `seen.count(need)` takes `O(1)` average time, and storing `seen[nums[i]] = i` *after* checking guarantees you never use the same index twice (handles `[3, 3]`, `target = 6` cleanly!).

---

## 2. [136. Single Number](./136-Single-Number.cpp)
- **Goal:** Every number appears twice except one—find the single one in `O(n)` time and `O(1)` space.
- **My approach (XOR `^` — Optimal: `O(n)` time, `O(1)` space):**
  - `a ^ a = 0` and `0 ^ x = x`. XORing all elements cancels every pair and leaves the unique number.
- **Alternative with `unordered_map` or `unordered_set` (`O(n)` time, `O(n)` space):**
  - `unordered_map`: count each number (`freq[x]++`), return the one with `freq == 1`.
  - `unordered_set`: if `x` is already in the set, `erase(x)`; else `insert(x)`. The only item left at the end is the answer.
  - *XOR is still better here because it uses `O(1)` extra memory!*
- **Bug to fix in `136-Single-Number.cpp`:**
  - Lines 39–42 have `if (length <= 2) return 0;`. For Example 3 (`nums = [1]`), `length` is `1`, so it wrongly returns `0` instead of `1`! Simply delete that `if` block—starting `result = nums[0]` and looping `i = 1` handles `[1]` automatically.

---

## 3. [169. Majority Element](./169-Majority-Element.cpp)
- **Goal:** Find the number that appears **more than `n / 2` times** (guaranteed to exist).
- **Approaches I tried (slowest -> best):**
  1. **Nested loops (commented):** Count each element (`O(n^2)` time, `O(1)` space).
  2. **Sorting (commented):** Sort (`O(n log n)`), then count streaks. *(Bonus shortcut after sorting: `nums[n / 2]` is ALWAYS the majority element because it takes up more than half the array!)*
  3. **With `unordered_map` (`O(n)` time, `O(n)` space):**
     ```cpp
     unordered_map<int, int> freq;
     for (int x : nums) {
         freq[x]++;
         if (freq[x] > nums.size() / 2) return x;
     }
     ```
  4. **Moore's Voting Algorithm (my active solution — Optimal: `O(n)` time, `O(1)` space):**
     - **How it works in plain words:** Imagine every element is a vote. Keep a candidate `majEl` and `count`. Same number -> `count++`; different number -> `count--` (they cancel each other out). Whenever `count == 0`, pick the current number as the new candidate. Because the majority element has **more than half** of all votes, it can't be completely cancelled out—it always survives at the end!

---

## 4. [485. Max Consecutive Ones](./485-Max-Consecutive-Ones.cpp)
- **Goal:** Return the longest streak of `1`s in a binary array.
- **Two `O(n)` time, `O(1)` space ways I wrote:**
  1. **Counter reset (commented):** `temp++` on `1`, reset `temp = 0` on `0`, update `count = max(count, temp)`.
  2. **Sliding Window (active):** Keep `left` at the start of the current `1`s streak. Whenever `nums[right] == 1`, window length is `right - left + 1`; whenever `nums[right] == 0`, jump `left = right + 1` right past the zero.
- *No `map`, `set`, or `pair` needed here—your `O(n)` / `O(1)` solution is already as fast and clean as it gets!*
