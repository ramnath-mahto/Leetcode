## 1791. Find Center of Star Graph

**LeetCode Problem:** [1791. Find Center of Star Graph](https://leetcode.com/problems/find-center-of-star-graph/)


## Problem Description
You are given an undirected star graph consisting of `n` nodes labeled from `1` to `n`. A star graph contains one center node connected to every other node.

Return the center node of the given star graph.

## Examples

**Example 1:**
```text
Input: edges = [[1,2],[2,3],[4,2]]
Output: 2
```

**Example 2:**
```text
Input: edges = [[1,2],[5,1],[1,3],[1,4]]
Output: 1
```

## Constraints
- `3 <= n <= 10^5`
- `edges.length == n - 1`
- `edges[i].length == 2`
- `1 <= ui, vi <= n`
- `ui != vi`
- The given edges represent a valid star graph.

## Complexity Analysis
- **Time Complexity:** O(1)
- **Space Complexity:** O(1)

