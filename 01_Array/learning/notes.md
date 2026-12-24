# Array Learning Notes (`01_Array/learning/`)

> Files covered: [`basics.cpp`](./basics.cpp) | [`simpleOperationsOnArray.cpp`](./simpleOperationsOnArray.cpp) | [`vectors.cpp`](./vectors.cpp)

---

## 1. Array Basics & Memory (`basics.cpp`)

- **Pass by reference / pointer behavior:**
  - In `largestInArray(const int &size, int *arr)`, `arr` is passed as a pointer (`int *arr`), so doing `arr[i] *= 10;` modifies the **original array** in `main()`.
  - Inside `largestInArray`, `sizeof(arr)` prints **`8`** (the size of a memory address/pointer on 64-bit Windows), while in `main()`, `sizeof(arr)` prints **`32`** (`8 ints * 4 bytes`).
  - **Length formula (only works in the same function where the array was created):** `sizeof(arr) / sizeof(int)`.
- **Bug spotted in `basics.cpp`:**
  - `arr` has `size = 8`, but `main()` called `largestInArray(10, arr);`—that reads 2 slots past the end of `arr` (garbage values). Always pass the real `size`!

---

## 2. Practice Operations (`simpleOperationsOnArray.cpp`)

### `linearSearch`
- Scans `0` to `size - 1` (`O(n)`).
- **Small bug to fix:** Currently it saves `targetIndex = i`, sets `found = true`, and returns `found` (`0` or `1`) instead of `targetIndex` (`-1` if not found). Returning `targetIndex` lets callers know both *if* it was found (`!= -1`) and *where*!

### `reverseTheArray`
- Uses **Two Pointers** (`start = i`, `end = size - 1 - i`) up to `size / 2`, swapping `arr[start]` and `arr[end]`.
- Tried 3 swap ways:
  1. `swap(arr[start], arr[end])` — **best & safest**.
  2. XOR swap (`a ^= b; b ^= a; a ^= b;`) — cool trick, breaks if both sides are the exact same element (`start == end`).
  3. `+` / `-` swap — can overflow for huge numbers.

### `largestAndSmallestInArray` & `swapLargestAndSmallest`
- Used **`pair<int, int>`** (`return {largeIndex, smallIndex};`) to return both indexes at once, then read `.first` and `.second` to swap them.
- *Tiny safety tip:* Initialize `largeIndex = 0, smallIndex = 0` so they never hold garbage if the array is empty.

### `uniqueElementsinArray` (Better Way Using `unordered_map`)
- **My version (`O(n^2)`):** Two nested loops comparing every `arr[i]` against every `arr[j]`.
- **Better version (`O(n)` using `unordered_map`):** Count every number first, then print numbers with count `1`:
  ```cpp
  void uniqueElementsBetter(int arr[], int size) {
      unordered_map<int, int> freq;
      for (int i = 0; i < size; i++) {
          freq[arr[i]]++;
      }
      for (int i = 0; i < size; i++) {
          if (freq[arr[i]] == 1) {
              cout << arr[i] << " ";
          }
      }
  }
  ```
  *(Note: We loop `arr` at the end so they print in original order; use `map` instead of `unordered_map` if you want them printed in sorted order!)*

### `intersectionOfTwoArrays` (Better Way Using `unordered_set`)
- **My version (`O(n * m * k)`):** Nested loops + `linearSearch(temp, k, ...)` + fixed `int temp[10]` (breaks if there are >10 common items!).
- **Better version (`O(n + m)` using `unordered_set`):** Put the first array in a set, then check the second array:
  ```cpp
  void intersectionBetter(int arr1[], int arr2[], int n1, int n2) {
      unordered_set<int> s;
      for (int i = 0; i < n1; i++) {
          s.insert(arr1[i]);
      }
      for (int i = 0; i < n2; i++) {
          if (s.count(arr2[i])) {
              cout << arr2[i] << " ";
              s.erase(arr2[i]); // prevents printing duplicates!
          }
      }
  }
  ```
  *(Use `set<int>` instead of `unordered_set<int>` if you want the common items in sorted order.)*

---

## 3. Vectors & Sorted Pair Sum (`vectors.cpp`)

### Vector Notes Learned
- `vect.size()` = how many elements are currently inside.
- `vect.capacity()` = how much space is currently reserved in memory (doubles automatically when full!).
- `vect.push_back(10)` = adds `10` to the end.
- `vect.front()` / `vect.back()` = first and last elements.
- `vect.at(i)` = safer than `vect[i]` (checks bounds, slightly slower).
- `vect.resize(n)` = grows/shrinks the vector to `n` items (careful: `vect1.resize(char(50))` resized it to `50`!).

### `pairSum` (Sorted Vector)
- **First way (commented out):** Nested loops (`O(n^2)`).
- **Final way (Two Pointers, `O(n)` time, `O(1)` space):**
  - Works **only because `vect` is already sorted**:
    - If `vect[left] + vect[right] > target` -> sum is too big, move `right--`.
    - If `vect[left] + vect[right] < target` -> sum is too small, move `left++`.
    - Equal -> found the answer!
- **Cleaner return type:** Since you always return 2 indexes, returning `pair<int, int>` (`return {left, right};` and `return {-1, -1};` if not found) is cleaner than creating a `vector<int>` of size 2.
