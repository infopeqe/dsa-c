/* Graph Traversal: BFS and DFS using Adjacency Matrix */
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int numVertices;

void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1; /* undirected graph */
}

void BFS(int start) {
    int queue[MAX], front = 0, rear = 0;
    for (int i = 0; i < numVertices; i++) visited[i] = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS starting from vertex %d: ", start);
    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for (int i = 0; i < numVertices; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void DFSUtil(int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int i = 0; i < numVertices; i++) {
        if (graph[vertex][i] == 1 && !visited[i])
            DFSUtil(i);
    }
}

void DFS(int start) {
    for (int i = 0; i < numVertices; i++) visited[i] = 0;
    printf("DFS starting from vertex %d: ", start);
    DFSUtil(start);
    printf("\n");
}

int main() {
    numVertices = 6;

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(2, 4);
    addEdge(3, 5);
    addEdge(4, 5);

    BFS(0);
    DFS(0);

    return 0;
}
