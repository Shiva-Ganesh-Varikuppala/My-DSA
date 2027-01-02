# Problem Tracker

## How to Use

1. On the review date, write the solution from memory, then run the file.
2. Tick the box by changing `[ ]` to `[x]`.
3. If you needed to look at the code, mark it `[!]` and retry the next day.

Difficulty is a rough rating: E = easy, M = medium, H = hard.

---

## Review Schedule (2027)

| Day | Problems | Review 1 | Review 2 | Review 3 |
|-----|----------|----------|----------|----------|
| D1  | 1-4   | 3 Jan  | 10 Jan | 2 Feb  |
| D2  | 5-8   | 4 Jan  | 11 Jan | 3 Feb  |
| D3  | 9-12  | 5 Jan  | 12 Jan | 4 Feb  |
| D4  | 13-16 | 6 Jan  | 13 Jan | 5 Feb  |
| D5  | 17-20 | 7 Jan  | 14 Jan | 6 Feb  |
| D6  | 21-24 | 8 Jan  | 15 Jan | 7 Feb  |
| D7  | 25-28 | 9 Jan  | 16 Jan | 8 Feb  |
| D8  | 29-32 | 10 Jan | 17 Jan | 9 Feb  |
| D9  | 33-36 | 11 Jan | 18 Jan | 10 Feb |
| D10 | 37-40 | 12 Jan | 19 Jan | 11 Feb |
| D11 | 41-44 | 13 Jan | 20 Jan | 12 Feb |
| D12 | 45-46 | 14 Jan | 21 Jan | 13 Feb |

---

## High Priority

| # | Problem | Pattern | Level | Time | Space | Day | R1 | R2 | R3 |
|---|---------|---------|-------|------|-------|-----|----|----|----|
| 1 | [Two Sum](Hashing/two_sum.cpp) | Hash lookup | E | O(n) avg | O(n) | D1 | [ ] | [ ] | [ ] |
| 2 | [Group Anagrams](Hashing/group_anagrams.cpp) | Hash grouping | M | O(n k log k) | O(n k) | D1 | [ ] | [ ] | [ ] |
| 3 | [Subarray Sum K](Hashing/subarray_sum_k.cpp) | Prefix sum + map | M | O(n) avg | O(n) | D1 | [ ] | [ ] | [ ] |
| 4 | [Longest Consecutive](Hashing/longest_consecutive.cpp) | Hash set | M | O(n) avg | O(n) | D1 | [ ] | [ ] | [ ] |
| 5 | [Inorder and Postorder](Trees/inorder_postorder.cpp) | Tree DFS | E | O(n) | O(h) | D2 | [ ] | [ ] | [ ] |
| 6 | [Level Order](Trees/level_order.cpp) | Tree BFS | M | O(n) | O(n) | D2 | [ ] | [ ] | [ ] |
| 7 | [Height and Diameter](Trees/height_diameter.cpp) | Tree DFS | E | O(n) | O(h) | D2 | [ ] | [ ] | [ ] |
| 8 | [Lowest Common Ancestor](Trees/lowest_common_ancestor.cpp) | Tree DFS | M | O(n) | O(h) | D2 | [ ] | [ ] | [ ] |
| 9 | [BST Operations](Trees/binary_search_tree.cpp) | BST | M | O(h) per op | O(h) | D3 | [ ] | [ ] | [ ] |
| 10 | [Min Heap](HeapAlgos/min_heap.cpp) | Heap design | M | O(log n) per op | O(n) | D3 | [ ] | [ ] | [ ] |
| 11 | [Kth Largest](HeapAlgos/kth_largest.cpp) | Top K | M | O(n log k) | O(k) | D3 | [ ] | [ ] | [ ] |
| 12 | [Merge K Sorted](HeapAlgos/merge_k_sorted.cpp) | K-way merge | H | O(N log k) | O(k) extra | D3 | [ ] | [ ] | [ ] |
| 13 | [Running Median](HeapAlgos/running_median.cpp) | Two heaps | H | O(log n) add | O(n) | D4 | [ ] | [ ] | [ ] |
| 14 | [Longest Unique Substring](Patterns/ARRAYS/SlidingWindow/longest_unique_substring.cpp) | Sliding window | M | O(n) | O(1) | D4 | [ ] | [ ] | [ ] |
| 15 | [Minimum Size Subarray](Patterns/ARRAYS/SlidingWindow/min_size_subarray.cpp) | Sliding window | M | O(n) | O(1) | D4 | [ ] | [ ] | [ ] |
| 16 | [Koko Eating Bananas](Patterns/BinarySearch/koko_bananas.cpp) | Binary search on answer | M | O(n log max) | O(1) | D4 | [ ] | [ ] | [ ] |
| 17 | [Ship Within D Days](Patterns/BinarySearch/ship_within_days.cpp) | Binary search on answer | M | O(n log sum) | O(1) | D5 | [ ] | [ ] | [ ] |
| 18 | [Next Greater Element](Patterns/MonotonicStack/next_greater_element.cpp) | Monotonic stack | M | O(n) | O(n) | D5 | [ ] | [ ] | [ ] |
| 19 | [Largest Rectangle](Patterns/MonotonicStack/largest_rectangle_histogram.cpp) | Monotonic stack | H | O(n) | O(n) | D5 | [ ] | [ ] | [ ] |
| 20 | [Merge Intervals](Patterns/MergeIntervals/merge_intervals.cpp) | Intervals | M | O(n log n) | O(n) | D5 | [ ] | [ ] | [ ] |
| 21 | [Insert Interval](Patterns/MergeIntervals/insert_interval.cpp) | Intervals | M | O(n) | O(n) | D6 | [ ] | [ ] | [ ] |

---

## Medium Priority

| # | Problem | Pattern | Level | Time | Space | Day | R1 | R2 | R3 |
|---|---------|---------|-------|------|-------|-----|----|----|----|
| 22 | [Cycle (Undirected)](Graphs/cycle_undirected.cpp) | Graph DFS | M | O(V+E) | O(V+E) | D6 | [ ] | [ ] | [ ] |
| 23 | [Cycle (Directed)](Graphs/cycle_directed.cpp) | DFS 3 colours | M | O(V+E) | O(V+E) | D6 | [ ] | [ ] | [ ] |
| 24 | [Topological Sort](Graphs/topological_sort.cpp) | Kahn BFS | M | O(V+E) | O(V+E) | D6 | [ ] | [ ] | [ ] |
| 25 | [Union-Find](Graphs/union_find.cpp) | DSU | M | ~O(1) per op | O(n) | D7 | [ ] | [ ] | [ ] |
| 26 | [Bipartite Check](Graphs/bipartite.cpp) | BFS colouring | M | O(V+E) | O(V) | D7 | [ ] | [ ] | [ ] |
| 27 | [Bellman-Ford](Graphs/bellman_ford.cpp) | Shortest path | M | O(V E) | O(V) | D7 | [ ] | [ ] | [ ] |
| 28 | [Floyd-Warshall](Graphs/floyd_warshall.cpp) | All pairs paths | M | O(V^3) | O(V^2) | D7 | [ ] | [ ] | [ ] |
| 29 | [House Robber](DP_Algos/house_robber.cpp) | Linear DP | M | O(n) | O(1) | D8 | [ ] | [ ] | [ ] |
| 30 | [Unique Paths](DP_Algos/unique_paths.cpp) | Grid DP | M | O(m n) | O(n) | D8 | [ ] | [ ] | [ ] |
| 31 | [Subset Sum and Partition](DP_Algos/subset_sum.cpp) | 0/1 knapsack | M | O(n target) | O(target) | D8 | [ ] | [ ] | [ ] |
| 32 | [Matrix Chain](DP_Algos/matrix_chain.cpp) | Interval DP | H | O(n^3) | O(n^2) | D8 | [ ] | [ ] | [ ] |
| 33 | [Trie](StringAlgos/trie.cpp) | Prefix tree | M | O(L) per op | O(total chars) | D9 | [ ] | [ ] | [ ] |
| 34 | [KMP](StringAlgos/kmp.cpp) | String matching | H | O(n+m) | O(m) | D9 | [ ] | [ ] | [ ] |
| 35 | [Rabin-Karp](StringAlgos/rabin_karp.cpp) | Rolling hash | M | O(n+m) avg | O(1) extra | D9 | [ ] | [ ] | [ ] |

---

## Later

| # | Problem | Pattern | Level | Time | Space | Day | R1 | R2 | R3 |
|---|---------|---------|-------|------|-------|-----|----|----|----|
| 36 | [Bit Basics](BitManipulationAlgos/bit_basics.cpp) | Bit tricks | E | O(1) | O(1) | D9 | [ ] | [ ] | [ ] |
| 37 | [Single Number](BitManipulationAlgos/single_number.cpp) | XOR | E | O(n) | O(1) | D10 | [ ] | [ ] | [ ] |
| 38 | [Subsets](BitManipulationAlgos/subsets_bitmask.cpp) | Bitmask | M | O(n 2^n) | O(n 2^n) | D10 | [ ] | [ ] | [ ] |
| 39 | [Sieve](MathematicalAlgos/sieve.cpp) | Primes | M | O(n log log n) | O(n) | D10 | [ ] | [ ] | [ ] |
| 40 | [GCD and LCM](MathematicalAlgos/gcd_lcm.cpp) | Euclid | E | O(log min(a,b)) | O(1) | D10 | [ ] | [ ] | [ ] |
| 41 | [Fast Power](MathematicalAlgos/fast_power.cpp) | Binary exponentiation | M | O(log exp) | O(1) | D11 | [ ] | [ ] | [ ] |
| 42 | [Heap Sort](Sorting/heapSort.cpp) | Sorting | M | O(n log n) | O(1) | D11 | [ ] | [ ] | [ ] |
| 43 | [Counting Sort](Sorting/countingSort.cpp) | Sorting | E | O(n+k) | O(k) | D11 | [ ] | [ ] | [ ] |
| 44 | [Radix Sort](Sorting/radixSort.cpp) | Sorting | M | O(d(n+10)) | O(n) | D11 | [ ] | [ ] | [ ] |
| 45 | [Fenwick Tree](RangeQueryAlgos/fenwick_tree.cpp) | Range sum | H | O(log n) per op | O(n) | D12 | [ ] | [ ] | [ ] |
| 46 | [Segment Tree](RangeQueryAlgos/segment_tree.cpp) | Range minimum | H | O(log n) per op | O(n) | D12 | [ ] | [ ] | [ ] |
