
# Tries and String Matching Complete Notes for DSA

---

## 1. Trie

### What is a Trie
A tree where each path from the root spells a prefix.

### Uses
- Autocomplete
- Spell check
- Prefix search

### Operations

| Operation | Time |
|-----------|------|
| Insert | O(L) |
| Search | O(L) |
| Prefix check | O(L) |

L is the length of the word.

---

## 2. String Matching Problem

Find where a pattern of length m appears in a text of length n.

| Method | Average | Worst |
|--------|---------|-------|
| Brute force | Often close to O(n) | O(n*m) |
| KMP | O(n+m) | O(n+m) |
| Rabin-Karp | O(n+m) | O(n*m) |

---

## 3. KMP

### LPS Array
Longest proper prefix that is also a suffix.

```
pattern: a b a b c
lps    : 0 0 1 2 0
```

On a mismatch, jump to `lps[j-1]` without moving back in the text.

---

## 4. Rabin-Karp

- Hash the pattern and each window of the text
- Roll the hash: remove the left character, add the right one
- Compare the strings when hashes match, to rule out collisions

---

## 5. Practice Programs in this Folder

- trie.cpp
- kmp.cpp
- rabin_karp.cpp

---

## 6. Interview Preparation Section

### Most Asked Questions
- Implement Trie
- Word Search II
- Find the Index of the First Occurrence
- Repeated Substring Pattern
- Repeated DNA Sequences

### Common Mistakes
- Treating a prefix as a full word (check `isEnd`)
- Restarting j at 0 after a KMP mismatch
- Negative values after subtracting in a rolling hash

---

## 7. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Trie | Children array, isEnd |
| KMP | LPS array |
| Rabin-Karp | Rolling hash, verify |

---

*End of Tries and String Matching Complete Notes for DSA*
