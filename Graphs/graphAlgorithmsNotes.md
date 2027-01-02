
# Graph Algorithms Complete Notes for DSA

---

## 1. Cycle Detection

| Graph | Method | Cycle when |
|-------|--------|------------|
| Undirected | DFS with parent | Visited neighbour is not the parent |
| Undirected | Union-Find | Edge joins two nodes already connected |
| Directed | DFS with 3 colours | Edge to a node on the current path |
| Directed | Kahn's algorithm | Not all nodes get processed |

---

## 2. Topological Sort

An ordering where every edge `u -> v` has u before v. Only for **DAGs**.

### Kahn's Algorithm
1. Count indegrees.
2. Queue all nodes with indegree 0.
3. Pop a node, reduce its neighbours' indegrees.
4. Queue any that reach 0.

Uses: course schedule, build order.

---

## 3. Union-Find (DSU)

- `find(x)`: representative of x, with path compression
- `unite(a, b)`: join two sets, smaller under larger

Uses: connected components, Kruskal, redundant connection.

---

## 4. Bipartite Graph

Nodes can be split into two groups with no edge inside a group.
A graph is bipartite exactly when it has **no odd-length cycle**.

---

## 5. Shortest Paths

| Algorithm | Use when | Time |
|-----------|----------|------|
| BFS | Unweighted | O(V+E) |
| Dijkstra | No negative weights | O((V+E) log V) |
| Bellman-Ford | Negative weights | O(V*E) |
| Floyd-Warshall | All pairs, small graph | O(V^3) |

### Relaxation
```cpp
if (dist[u] + w < dist[v]) dist[v] = dist[u] + w;
```

---

## 6. Practice Programs in this Folder

- cycle_undirected.cpp
- cycle_directed.cpp
- topological_sort.cpp
- union_find.cpp
- bipartite.cpp
- bellman_ford.cpp
- floyd_warshall.cpp

---

## 7. Interview Preparation Section

### Most Asked Questions
- Number of Islands
- Course Schedule I and II
- Redundant Connection
- Is Graph Bipartite
- Network Delay Time
- Cheapest Flights Within K Stops

### Common Mistakes
- Using the parent check on a directed graph
- Forgetting disconnected components
- Adding to an "infinity" distance and overflowing
- Putting the k loop inside in Floyd-Warshall (it must be outermost)

---

## 8. Revision Sheet

| Topic | Key Points |
|---------|-----------|
| Topo sort | Indegree 0 queue |
| DSU | Path compression, union by size |
| Bipartite | Two colours |
| Negative weights | Bellman-Ford |

---

*End of Graph Algorithms Complete Notes for DSA*
