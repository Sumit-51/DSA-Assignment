# Question 5: Graph BFS and DFS

## Explanation
I implemented a graph using an Adjacency Matrix (a 2D array). `matrix[i][j] = 1` means there is a connection.
- **BFS (Breadth-First Search)**: Uses a Queue to visit nodes level by level.
- **DFS (Depth-First Search)**: Uses recursion to go deep into the graph before backtracking.

## Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_VERTICES 20

// Queue structure for BFS
typedef struct {
    int items[MAX_VERTICES];
    int front;
    int rear;
} Queue;

// Graph structure using Adjacency Matrix
typedef struct {
    int adjMatrix[MAX_VERTICES][MAX_VERTICES];
    int numVertices;
} Graph;

// Function to initialize the graph
void initGraph(Graph* g, int vertices) {
    g->numVertices = vertices;
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            g->adjMatrix[i][j] = 0;
        }
    }
}

// Function to add an edge
void addEdge(Graph* g, int src, int dest) {
    g->adjMatrix[src][dest] = 1;
    g->adjMatrix[dest][src] = 1; // Since it's undirected
}

// Queue functions
void initQueue(Queue* q) {
    q->front = -1;
    q->rear = -1;
}

bool isEmpty(Queue* q) {
    return q->rear == -1;
}

void enqueue(Queue* q, int value) {
    if (q->rear == MAX_VERTICES - 1) return;
    if (q->front == -1) q->front = 0;
    q->items[++(q->rear)] = value;
}

int dequeue(Queue* q) {
    if (isEmpty(q)) return -1;
    int item = q->items[q->front];
    if (q->front >= q->rear) {
        q->front = -1;
        q->rear = -1;
    } else {
        q->front++;
    }
    return item;
}

// BFS Implementation
void BFS(Graph* g, int startVertex) {
    bool visited[MAX_VERTICES] = {false};
    Queue q;
    initQueue(&q);

    visited[startVertex] = true;
    enqueue(&q, startVertex);

    printf("BFS Traversal: ");

    while (!isEmpty(&q)) {
        int currentVertex = dequeue(&q);
        printf("%d ", currentVertex);

        for (int i = 0; i < g->numVertices; i++) {
            if (g->adjMatrix[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(&q, i);
            }
        }
    }
    printf("\n");
}

// DFS Helper Function (Recursive)
void DFSUtil(Graph* g, int vertex, bool visited[]) {
    visited[vertex] = true;
    printf("%d ", vertex);

    for (int i = 0; i < g->numVertices; i++) {
        if (g->adjMatrix[vertex][i] == 1 && !visited[i]) {
            DFSUtil(g, i, visited);
        }
    }
}

// DFS Implementation
void DFS(Graph* g, int startVertex) {
    bool visited[MAX_VERTICES] = {false};
    printf("DFS Traversal: ");
    DFSUtil(g, startVertex, visited);
    printf("\n");
}

int main() {
    Graph g;
    int numVertices = 5;
    initGraph(&g, numVertices);

    // Adding edges to create a graph:
    // 0 -- 1
    // |    |
    // 2 -- 3 -- 4
    addEdge(&g, 0, 1);
    addEdge(&g, 0, 2);
    addEdge(&g, 1, 3);
    addEdge(&g, 2, 3);
    addEdge(&g, 3, 4);

    printf("Graph Structure (Adjacency Matrix Representation):\n");
    for(int i=0; i<numVertices; i++) {
        for(int j=0; j<numVertices; j++) {
            printf("%d ", g.adjMatrix[i][j]);
        }
        printf("\n");
    }

    BFS(&g, 0); // Start BFS from vertex 0
    DFS(&g, 0); // Start DFS from vertex 0

    return 0;
}
```

## Output
```
Graph Structure (Adjacency Matrix Representation):
0 1 1 0 0 
1 0 0 1 0 
1 0 0 1 0 
0 1 1 0 1 
0 0 0 1 0 
BFS Traversal: 0 1 2 3 4 
DFS Traversal: 0 1 3 2 4 
```
