
# Sliding Window Complete Notes for DSA

---

## 1. Introduction

### What is Sliding Window
A technique that keeps a **contiguous range** of an array or string and updates its result as the range moves, instead of recalculating it.

### Why it is Used
- Turns many O(n*k) or O(n^2) solutions into O(n)
- Needs little extra memory

### How to Recognise It
- "Subarray" or "substring"
- "Longest", "shortest", "maximum of size K"

---

## 2. Types

| Type | Window Size | Example |
|------|-------------|---------|
| Fixed | Always K | Maximum sum of size K |
| Variable (longest) | Grows, shrinks when invalid | Longest unique substring |
| Variable (shortest) | Shrinks while valid | Minimum size subarray |

---

## 3. Fixed Window Template

```cpp
for (int r = 0; r < n; r++) {
    sum += a[r];
    if (r >= k) sum -= a[r - k];
    if (r >= k - 1) best = max(best, sum);
}
```

---

## 4. Variable Window Template (Longest)

```cpp
int left = 0;
for (int r = 0; r < n; r++) {
    add(a[r]);
    while (invalid()) remove(a[left++]);
    best = max(best, r - left + 1);
}
```

---

## 5. Variable Window Template (Shortest)

```cpp
int left = 0;
for (int r = 0; r < n; r++) {
    add(a[r]);
    while (valid()) {
        best = min(best, r - left + 1);
        remove(a[left++]);
    }
}
```

---

## 6. Complexity

Time is O(n) when add and remove are O(1), because each element enters and leaves at most once.

---

## 7. Practice Programs in this Folder

- longest_unique_substring.cpp
- min_size_subarray.cpp

---

## 8. Interview Preparation Section

### Most Asked Questions
- Maximum Sum Subarray of Size K
- Longest Substring Without Repeating Characters
- Minimum Size Subarray Sum
- Permutation in String
- Longest Repeating Character Replacement
- Minimum Window Substring

### Common Mistakes
- Using it for sum conditions when numbers can be negative
- Using `if` where `while` is needed to shrink
- Window length is `r - left + 1`

---

## 9. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Fixed | Add new, remove old |
| Longest | Shrink while invalid |
| Shortest | Record and shrink while valid |

---

*End of Sliding Window Complete Notes for DSA*
