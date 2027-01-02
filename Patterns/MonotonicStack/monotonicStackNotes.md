
# Monotonic Stack Complete Notes for DSA

---

## 1. Introduction

### What is a Monotonic Stack
A stack whose elements are kept in increasing or decreasing order.

### Why it is Used
Finds the next or previous greater or smaller element for all positions in O(n).

### How to Recognise It
- "Next greater", "previous smaller"
- "How many days until warmer"
- Histogram or span problems

---

## 2. Which Order to Keep

| Need | Stack from bottom to top |
|------|--------------------------|
| Next greater | Non-increasing |
| Next smaller | Non-decreasing |

---

## 3. Template (Next Greater)

```cpp
vector<int> res(n, -1);
stack<int> st;                  // indices
for (int i = 0; i < n; i++) {
    while (!st.empty() && a[st.top()] < a[i]) {
        res[st.top()] = a[i];
        st.pop();
    }
    st.push(i);
}
```

---

## 4. Largest Rectangle in Histogram

- Keep bar heights increasing
- When a shorter bar arrives, pop taller bars
- Width is `i - st.top() - 1`, or `i` if the stack is empty
- Add a final bar of height 0 to empty the stack

---

## 5. Complexity

Time O(n), Space O(n). Each index is pushed once and popped at most once.

---

## 6. Practice Programs in this Folder

- next_greater_element.cpp
- largest_rectangle_histogram.cpp

---

## 7. Interview Preparation Section

### Most Asked Questions
- Next Greater Element
- Daily Temperatures
- Stock Span
- Largest Rectangle in Histogram
- Maximal Rectangle
- Trapping Rain Water

### Common Mistakes
- Storing values when indices are needed
- Mixing up `<` and `<=` with duplicates
- Forgetting the elements left in the stack

---

## 8. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Store | Indices |
| Pop when | Current element answers the top |
| Cost | Amortised O(1) per element |

---

*End of Monotonic Stack Complete Notes for DSA*
