
# Dynamic Programming Complete Notes for DSA

---

## 1. Introduction

### What is Dynamic Programming
Solving a problem by solving smaller subproblems once and reusing the answers.

### When to Use It
- **Overlapping subproblems:** the same state appears again
- **Optimal substructure:** the answer builds from smaller answers

---

## 2. Two Approaches

| Approach | Idea | Note |
|----------|------|------|
| Memoization | Recursion + cache | Only visits needed states |
| Tabulation | Fill a table in order | No recursion stack |

---

## 3. Steps to Solve

1. Define the state in one sentence.
2. Write the transition.
3. Set the base cases.
4. Choose the order of filling.
5. Reduce space if only recent rows are used.

---

## 4. Common Patterns

| Pattern | State | Example |
|---------|-------|---------|
| Linear | dp[i] | House Robber |
| Grid | dp[i][j] | Unique Paths |
| Knapsack | dp[capacity] | Subset Sum, Partition |
| Two strings | dp[i][j] | LCS, Edit Distance |
| Interval | dp[i][j] over a range | Matrix Chain |
| Tree | dp per subtree | DP on Trees |

---

## 5. Transitions

```
House Robber : best[i] = max(best[i-1], best[i-2] + a[i])
Unique Paths : dp[i][j] = dp[i-1][j] + dp[i][j-1]
Subset Sum   : can[s] = can[s] or can[s - x]      (s goes downwards)
Matrix Chain : dp[i][j] = min over k of dp[i][k] + dp[k+1][j] + p[i-1]*p[k]*p[j]
```

---

## 6. Practice Programs Added

- house_robber.cpp
- unique_paths.cpp
- subset_sum.cpp (includes partition)
- matrix_chain.cpp

---

## 7. Interview Preparation Section

### Most Asked Questions
- Climbing Stairs
- House Robber
- Coin Change
- Longest Increasing Subsequence
- Longest Common Subsequence
- Partition Equal Subset Sum
- Edit Distance

### Common Mistakes
- Vague state definition
- Wrong loop direction in 0/1 knapsack
- Missing base cases
- Integer overflow in counting problems

---

## 8. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| 0/1 knapsack | Loop capacity downwards |
| Unbounded knapsack | Loop capacity upwards |
| Interval DP | Loop by length |

---

*End of Dynamic Programming Complete Notes for DSA*
