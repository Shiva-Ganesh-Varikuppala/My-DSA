
# Heaps Complete Notes for DSA

---

## 1. Introduction to Heaps

### What is a Heap
A **heap** is a complete binary tree in which every parent is ordered with respect to its children. It is usually stored in an array.

### Real World Examples
- CPU task scheduling
- Hospital emergency queue
- Network packet priority
- Live leaderboards

### Why Heaps are Used
- Smallest or largest element in O(1)
- Insert and remove in O(log n)
- Implementing priority queues

---

## 2. Terminology

| Term | Definition |
|--------|------------|
| Min Heap | Parent <= children |
| Max Heap | Parent >= children |
| Complete Binary Tree | Levels filled left to right |
| Sift Up | Move an element towards the root |
| Sift Down | Move an element towards the leaves |
| Heapify | Restore the heap property |

---

## 3. Array Representation

For node at index `i` (0-indexed):
- Left child: `2*i + 1`
- Right child: `2*i + 2`
- Parent: `(i - 1) / 2`

```
        1
      /   \
     2     3
    / \
   5   8

Array: [1, 2, 3, 5, 8]
```

---

## 4. Operations

### Insert
- Add at the end
- Sift up

### Delete Top
- Move the last element to the root
- Remove the last slot
- Sift down

### Build Heap
Sift down every non-leaf node, from `n/2 - 1` to `0`.

### Complexity

| Operation | Complexity |
|------------|------------|
| Top | O(1) |
| Insert | O(log n) |
| Delete Top | O(log n) |
| Build Heap | O(n) |
| Search | O(n) |

---

## 5. Priority Queue in C++

```cpp
priority_queue<int> maxHeap;
priority_queue<int, vector<int>, greater<int>> minHeap;

maxHeap.push(5);
maxHeap.top();   // largest
maxHeap.pop();   // removes it, returns nothing
```

---

## 6. Core Patterns

### Top K Elements
Keep a **min heap of size K** for the K largest. The top is the Kth largest.

### Merge K Sorted Lists
Keep the next element of each list in a min heap.

### Two Heaps (Running Median)
- Max heap holds the lower half
- Min heap holds the upper half
- Sizes differ by at most 1

---

## 7. Heap Sort

1. Build a max heap.
2. Swap the root with the last element.
3. Shrink the heap and sift down.
4. Repeat.

Time: O(n log n), Space: O(1), not stable.

---

## 8. Practice Programs in this Folder

- min_heap.cpp
- kth_largest.cpp
- merge_k_sorted.cpp
- running_median.cpp

---

## 9. Interview Preparation Section

### Most Asked Heap Questions
- Kth Largest Element
- Top K Frequent Elements
- Merge K Sorted Lists
- Find Median from Data Stream
- K Closest Points to Origin
- Task Scheduler

### Common Mistakes
- Using a max heap where a size-K min heap is needed
- Calling `top()` or `pop()` on an empty heap
- Assuming the heap array is fully sorted

### Problem Solving Strategy
- Look for "Kth", "top K", "closest" or repeated min/max
- Decide min heap or max heap
- Decide what to store (value, index pair, tuple)

---

## 10. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Basics | Complete tree, heap property |
| Indices | 2i+1, 2i+2, (i-1)/2 |
| STL | priority_queue is a max heap by default |
| Patterns | Top K, merge K, two heaps |

---

*End of Heaps Complete Notes for DSA*
