
# Binary Search Patterns Complete Notes for DSA

---

## 1. Introduction

### What is Binary Search
Repeatedly halving a search range by using an **ordered** or **monotonic** property.

### Binary Search on the Answer
Instead of searching an array, search the range of possible answers and test each guess.

### How to Recognise It
- "Minimum possible maximum"
- "Maximum possible minimum"
- "Smallest speed, capacity or days that works"

---

## 2. Monotonic Condition

```
guess:    1  2  3  4  5  6
works?    F  F  F  T  T  T
                   ^ answer
```

Once a guess works, every larger guess also works.

---

## 3. Template: First Value that Works

```cpp
int lo = smallest, hi = largest;   // answer lies in [lo, hi]
while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    if (works(mid)) hi = mid;
    else lo = mid + 1;
}
return lo;
```

---

## 4. Template: Last Value that Works

```cpp
while (lo < hi) {
    int mid = lo + (hi - lo + 1) / 2;   // round up
    if (works(mid)) lo = mid;
    else hi = mid - 1;
}
return lo;
```

---

## 5. Complexity

O(log(range) * cost of one check)

---

## 6. Practice Programs in this Folder

- koko_bananas.cpp
- ship_within_days.cpp

---

## 7. Interview Preparation Section

### Most Asked Questions
- Koko Eating Bananas
- Capacity to Ship Packages Within D Days
- Split Array Largest Sum
- Aggressive Cows
- Allocate Minimum Pages
- Search in Rotated Sorted Array

### Common Mistakes
- Wrong lower bound (ship capacity must be at least the heaviest item)
- Infinite loop from not rounding up when `lo = mid`
- Overflow in `(lo + hi) / 2`

### Problem Solving Strategy
- Name the answer being searched
- Set safe lower and upper bounds
- Write `works(mid)` and confirm it is monotonic

---

## 8. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Mid | lo + (hi - lo) / 2 |
| First true | hi = mid, lo = mid + 1 |
| Last true | Round up, lo = mid |

---

*End of Binary Search Patterns Complete Notes for DSA*
