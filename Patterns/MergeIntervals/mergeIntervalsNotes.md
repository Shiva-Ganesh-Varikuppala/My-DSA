
# Merge Intervals Complete Notes for DSA

---

## 1. Introduction

### What is an Interval
A range `[start, end]`.

### Real World Examples
- Meeting room booking
- Calendar free and busy time
- CPU time slots

### How to Recognise It
- "Overlapping", "merge", "schedule", "meetings"

---

## 2. Overlap Condition

For closed intervals `a` and `b`:
```cpp
bool overlap = a[0] <= b[1] && b[0] <= a[1];
```
Check whether the problem counts touching intervals such as [1,3] and [3,5] as overlapping.

---

## 3. Merge Template

```cpp
sort(v.begin(), v.end());                 // by start
for (auto& cur : v) {
    if (!res.empty() && cur[0] <= res.back()[1])
        res.back()[1] = max(res.back()[1], cur[1]);
    else
        res.push_back(cur);
}
```

---

## 4. Insert Interval

Input is already sorted and non-overlapping:
1. Copy intervals ending before the new one starts.
2. Merge all that overlap it.
3. Copy the rest.

---

## 5. Sorting Choice

| Goal | Sort by |
|------|---------|
| Merge overlaps | Start |
| Keep the most non-overlapping | End |
| Count meeting rooms | Starts and ends separately |

---

## 6. Complexity

| Operation | Time |
|-----------|------|
| Merge | O(n log n) |
| Insert into sorted list | O(n) |

---

## 7. Practice Programs in this Folder

- merge_intervals.cpp
- insert_interval.cpp

---

## 8. Interview Preparation Section

### Most Asked Questions
- Merge Intervals
- Insert Interval
- Non-overlapping Intervals
- Meeting Rooms I and II
- Interval List Intersections
- Minimum Arrows to Burst Balloons

### Common Mistakes
- Forgetting to sort
- Setting the end to `cur[1]` without `max`
- Missing the touching-interval case

---

## 9. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Merge | Sort by start, extend end |
| Selection | Sort by end, greedy |
| Rooms | Min heap of end times |

---

*End of Merge Intervals Complete Notes for DSA*
