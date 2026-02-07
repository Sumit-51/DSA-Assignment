# Documentation: Question 5 - Graph BFS & DFS

## Data Structure Definition
The program implements an **Undirected Graph** using an **Adjacency Matrix**.
1.  **Graph Structure**:
    ```c
    typedef struct {
        int adjMatrix[MAX_VERTICES][MAX_VERTICES];
        int numVertices;
    } Graph;
    ```
    -   `adjMatrix`: A 2D array where `adjMatrix[i][j] = 1` indicates an edge between vertex `i` and `j`.

2.  **Queue**: A simple array-based queue is used for BFS traversal.

## Function Descriptions
1.  `initGraph(Graph* g, int vertices)`: Initializes the adjacency matrix with 0s.
2.  `addEdge(Graph* g, int src, int dest)`: Adds an undirected edge by setting `adjMatrix[src][dest]` and `adjMatrix[dest][src]` to 1.
3.  `BFS(Graph* g, int startVertex)`:
    -   Implements Breadth-First Search using a queue.
    -   Visits neighbors level by level.
    -   Uses a `visited` array to keep track of visited nodes.
4.  `DFS(Graph* g, int startVertex)`:
    -   Implements Depth-First Search using recursion (`DFSUtil`).
    -   Explores as far as possible along each branch before backtracking.

## Main Method Organization
The `main()` function:
-   Initializes a graph with 5 vertices.
-   Adds edges to form the graph structure:
    ```
      0
     / \
    1   2
    |   |
    3 --
    |
    4
    ```
    (Edges: 0-1, 0-2, 1-3, 2-3, 3-4)
-   Prints the adjacency matrix.
-   Performs BFS starting from vertex 0.
-   Performs DFS starting from vertex 0.

## Sample Output
```text
Graph Structure (Adjacency Matrix Representation):
0 1 1 0 0 
1 0 0 1 0 
1 0 0 1 0 
0 1 1 0 1 
0 0 0 1 0 
BFS Traversal: 0 1 2 3 4 
DFS Traversal: 0 1 3 2 4 
```
