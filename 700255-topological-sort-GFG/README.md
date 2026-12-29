# [Topological Sort](https://www.geeksforgeeks.org/problems/topological-sort/1)
## Medium
Given a Directed Acyclic Graph (DAG) with v vertices numbered from 0 to v - 1, represented by an adjacency list adj[][], return a topological ordering of its vertices.A topological ordering is a linear ordering of vertices such that for every directed edge u -&gt; v, vertex u appears before vertex v in the ordering.Note: Multiple valid topological orderings may exist. Any valid ordering is accepted.Examples:Input: adj[][] = [[], [0], [0], [0]]

Output: [3, 2, 1, 0]
Explanation: Other valid Topological orders for the given graph are [1, 2, 3, 0], [2, 3, 1, 0], etc. Note that any valid topological order is accepted for this problem as this problem accepts any valid output.Input: adj[][] = [[], [3], [3], [], [1, 0], [0, 2]]

Output: [4, 5, 0, 1, 2, 3]
Explanation: Other valid Topological orders of the graph are, [5, 2, 4, 0, 1, 3], [4, 1, 5, 2, 3, 0], etc. Note that any valid topological order is accepted for this problem as this problem accepts any valid output.

Constraints:2 ≤ adj.size() ≤ 5 * 10^3
0 ≤ adj[i][j] &lt; adj.size()