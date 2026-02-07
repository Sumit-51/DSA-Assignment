# Documentation: Question 7 - Dijkstra's Algorithm

## Data Structure Definition
The program uses an **Adjacency Matrix** to represent the weighted graph.
-   `graph[V][V]`: A 2D array where `graph[i][j]` represents the weight of the edge from `i` to `j`. `0` indicates no edge (except for diagonal).
-   `dist[V]`: Array to store the shortest distance from the source to each vertex.
-   `sptSet[V]`: Boolean array to keep track of vertices included in the shortest path tree.

## Function Descriptions
1.  `minDistance(int dist[], bool sptSet[])`:
    -   Finds the vertex with the minimum distance value among the set of vertices not yet included in the shortest path tree.
2.  `printSolution(int dist[])`:
    -   Prints the final shortest distances from the source to all other vertices.
3.  `dijkstra(int graph[V][V], int src)`:
    -   Implements Dijkstra's algorithm.
    -   Initializes distances to infinity.
    -   Iteratively selects the nearest unvisited vertex and updates the distances of its adjacent vertices (relaxation).

## Main Method Organization
The `main()` function:
-   Defines a weighted graph with 9 vertices using an adjacency matrix.
-   Calls `dijkstra(graph, 0)` to find the shortest paths from source vertex `0`.
-   Prints the results.

## Sample Output
```text
Dijkstra's Algorithm Shortest Path from Source 0:
Vertex 		 Distance from Source
0 		 0
1 		 4
2 		 12
3 		 19
4 		 21
5 		 11
6 		 9
7 		 8
8 		 14
```
