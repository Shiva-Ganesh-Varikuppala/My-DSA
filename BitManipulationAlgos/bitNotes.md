
# Bit Manipulation Complete Notes for DSA

---

## 1. Operators

| Operator | Meaning |
|----------|---------|
| & | AND |
| \| | OR |
| ^ | XOR |
| ~ | NOT |
| << | Left shift |
| >> | Right shift |

---

## 2. Common Tricks

| Task | Expression |
|------|------------|
| Check bit i | (x >> i) & 1 |
| Set bit i | x \| (1u << i) |
| Clear bit i | x & ~(1u << i) |
| Toggle bit i | x ^ (1u << i) |
| Remove lowest set bit | x & (x - 1) |
| Isolate lowest set bit | x & -x |

---

## 3. XOR Properties

- x ^ x = 0
- x ^ 0 = x
- Order does not matter

---

## 4. Bitmask Subsets

For n items, masks `0` to `2^n - 1` cover every subset.

---

## 5. Practice Programs in this Folder

- bit_basics.cpp
- single_number.cpp
- subsets_bitmask.cpp

---

## 6. Interview Preparation Section

### Most Asked Questions
- Single Number
- Number of 1 Bits
- Counting Bits
- Missing Number
- Subsets

### Common Mistakes
- `x & 1 == 0` means `x & (1 == 0)`, so use brackets
- `1 << 31` on a signed int, so use `1u` or `1LL`

---

*End of Bit Manipulation Complete Notes for DSA*
