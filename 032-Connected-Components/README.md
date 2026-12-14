# TakeUforward - Striver DSA Solutions

A collection of my C++ solutions to Data Structures and Algorithms problems from Striver's A2Z / Graph series.

## Problems Solved

| # | Problem Name | Approach | Time Complexity | Space Complexity | Solution |
|---|---|---|---|---|---|
| 032 | Connected Components | Adjacency List + BFS | O(V + E) | O(V + E) | [ConnectedGraphsNumbers.cpp](./ConnectedGraphsNumbers.cpp) |

---

### 032. Connected Components
- **Intuition:** Build an undirected adjacency list from the edge pairs. Iterate through all vertices from `0` to `V - 1`; every unvisited vertex marks the start of a new connected component, which is fully explored using Breadth-First Search (BFS).
- **Time Complexity:** O(V + E) to build the graph and visit every vertex and edge once.
- **Space Complexity:** O(V + E) for the adjacency list, `visited` array, and BFS queue.
