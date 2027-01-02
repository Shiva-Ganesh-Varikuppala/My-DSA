
# Hashing Complete Notes for DSA

---

## 1. Introduction to Hashing

### What is Hashing
**Hashing** maps a key to an index using a **hash function**, so that data can be stored and found quickly.

### Real World Examples
- Phone contacts lookup
- Dictionary of words and meanings
- Username availability check
- Caching
- Compiler symbol tables

### Why Hashing is Used
- O(1) average search, insert and delete
- Counting frequencies
- Detecting duplicates
- Trading extra memory for speed

### Basic Idea
```
key -> hash function -> bucket index -> value
```

---

## 2. Terminology

| Term | Definition |
|--------|------------|
| Key | Data used for lookup |
| Value | Data stored against the key |
| Hash Function | Converts a key to a number |
| Bucket | Slot that holds entries |
| Collision | Two keys landing in the same bucket |
| Load Factor | Entries divided by buckets |
| Rehashing | Growing the table and reinserting entries |

---

## 3. Collision Handling

| Method | Idea |
|--------|------|
| Separate Chaining | Each bucket holds a list of entries |
| Linear Probing | Try the next slot |
| Quadratic Probing | Jump by squares |
| Double Hashing | A second hash decides the jump |

---

## 4. Hashing in C++ STL

| Container | Stores | Ordered | Average | Worst |
|-----------|--------|---------|---------|-------|
| unordered_set | Keys | No | O(1) | O(n) |
| unordered_map | Key-value | No | O(1) | O(n) |
| set | Keys | Yes | O(log n) | O(log n) |
| map | Key-value | Yes | O(log n) | O(log n) |

### Common Operations
```cpp
unordered_map<int, int> freq;
freq[x]++;                  // insert or update
if (freq.count(x)) { }      // check without inserting
auto it = freq.find(x);     // it == freq.end() if missing
freq.erase(x);
```

---

## 5. Core Patterns

### Frequency Counting
```cpp
unordered_map<int, int> freq;
for (int x : nums) freq[x]++;
```

### Complement Lookup (Two Sum)
For each x, check if `target - x` was already seen.

### Grouping by Key
Anagrams share the same sorted string.

### Prefix Sum + Map
Subarray sum is K when `prefix - K` appeared earlier. Start the map with `{0: 1}`.

### Set Membership
Longest consecutive sequence: start counting only when `x - 1` is absent.

---

## 6. Practice Programs in this Folder

- two_sum.cpp
- group_anagrams.cpp
- subarray_sum_k.cpp
- longest_consecutive.cpp

---

## 7. Complexity Cheat Sheet

| Problem | Time (avg) | Space |
|---------|------------|-------|
| Two Sum | O(n) | O(n) |
| Group Anagrams | O(n * k log k) | O(n * k) |
| Subarray Sum K | O(n) | O(n) |
| Longest Consecutive | O(n) | O(n) |

---

## 8. Interview Preparation Section

### Most Asked Hashing Questions
- Two Sum
- Valid Anagram
- First Non-Repeating Character
- Group Anagrams
- Subarray Sum Equals K
- Longest Consecutive Sequence
- Top K Frequent Elements

### Common Mistakes
- `map[key]` inserts the key if it is missing
- Expecting order from unordered containers
- Inserting before checking in Two Sum
- Forgetting the empty prefix `{0: 1}`

### Problem Solving Strategy
- Ask what you need to remember from earlier elements
- Choose set (seen or not) or map (extra information)
- Handle duplicates and negative numbers

---

## 9. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Basics | Key, hash function, bucket |
| Collisions | Chaining, open addressing |
| Containers | unordered_map, unordered_set |
| Patterns | Frequency, complement, grouping, prefix sum |

---

*End of Hashing Complete Notes for DSA*
