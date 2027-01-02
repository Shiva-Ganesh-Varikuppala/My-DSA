
# Range Queries Complete Notes for DSA

---

## 1. Which Structure

| Structure | Build | Update | Query | Use when |
|-----------|-------|--------|-------|----------|
| Prefix Sum | O(n) | O(n) | O(1) | No updates |
| Fenwick Tree | O(n log n) by adds | O(log n) | O(log n) | Sums with updates |
| Segment Tree | O(n) | O(log n) | O(log n) | Min, max, gcd, sum |

---

## 2. Fenwick Tree

- Internally 1-indexed
- `i & -i` is the size of the block at index i
- Update moves up: `i += i & -i`
- Query moves down: `i -= i & -i`

---

## 3. Segment Tree

- Leaves hold the array, parents combine two children
- The iterative form uses an array of size 2n
- Lazy propagation is needed for range updates (not in the program here)

---

## 4. Practice Programs in this Folder

- fenwick_tree.cpp
- segment_tree.cpp

---

## 5. Interview Preparation Section

### Most Asked Questions
- Range Sum Query - Mutable
- Count of Smaller Numbers After Self
- Range Minimum Query

### Common Mistakes
- Using index 0 inside a Fenwick tree
- Wrong identity value (0 for sum, INT_MAX for min)

---

*End of Range Queries Complete Notes for DSA*
