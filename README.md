# Find Max Capacity Path

Compute the maximum capacity (bottleneck) between two nodes in a directed, weighted graph. For a given source and destination, the algorithm returns the largest possible value C such that there exists a path from source to destination whose every edge has capacity >= C.

## Input format
First line:
n m q
- n: number of nodes (nodes are 1..n)  
- m: number of edges  
- q: number of queries

Next m lines (each edge):
u v w
- directed edge from u to v with capacity w

Next q lines (queries):
s t
- find the maximum capacity path from s to t

Output: For each query, print a single integer — the maximum capacity between s and t.

## Notes on algorithms
Two common approaches:
- Modified Dijkstra (max-heap): run a single-source "maximin" shortest-path that maximizes the minimal edge along the path (O((m + n) log n) per source).
- Offline union-find (Kruskal-like): sort edges by descending capacity and union endpoints; answer queries when source and target become connected (good for many queries; O(m log m + q α(n))).

Choose the approach that fits your constraints (many queries vs many distinct sources).

## Examples

Example 1
Input:
```
9 14 1
1 2 2500
2 3 4000
1 4 3000
2 5 3000
5 2 1500
3 6 1200
4 5 1000
5 6 1500
4 7 1600
5 8 2000
8 5 3000
6 9 1700
7 8 1000
8 9 1500
1 9
```
Output:
```
1500
```

Example 2
Input:
```
4 10 4
1 2 9000
2 1 9000
1 3 1000
3 1 1000
2 3 8000
3 2 8000
2 4 7000
4 2 7000
3 4 4000
4 3 4000
1 4
2 1
3 1
4 3
```
Output:
```
7000
9000
8000
7000
```

## Usage
Read input from stdin (or redirect from a file) and print one integer result per query to stdout.
