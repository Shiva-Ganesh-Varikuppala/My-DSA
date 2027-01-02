
# Heap, Counting and Radix Sort Notes for DSA

---

## 1. Comparison

| Sort | Time | Space | Stable | Use when |
|------|------|-------|--------|----------|
| Heap | O(n log n) | O(1) | No | Guaranteed bound, little memory |
| Counting | O(n + k) | O(k) | Yes, in the prefix-count form | Small value range |
| Radix (LSD) | O(d * (n + 10)) | O(n) | Yes | Integers with few digits |

k is the value range, d the number of digits.
The `countingSort.cpp` here rewrites plain integers, so stability does not arise.

---

## 2. Heap Sort

1. Build a max heap.
2. Swap the root with the last element.
3. Shrink and sift down.

---

## 3. Counting Sort

Count each value, then write values back in order.

---

## 4. Radix Sort

Stable sort by units, then tens, then hundreds, and so on.

---

## 5. Common Mistakes

- Counting sort on a very large range
- Negative numbers in radix sort without an offset
- Unstable digit pass in radix sort

---

*End of Heap, Counting and Radix Sort Notes for DSA*
