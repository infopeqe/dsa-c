/* Check if a Graph is Bipartite using BFS 2-Coloring */
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int color[MAX];
int numVertices;

void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

int isBipartite(int start) {
    int queue[MAX], front = 0, rear = 0;

    for (int i = 0; i < numVertices; i++) color[i] = -1;

    color[start] = 0;
    queue[rear++] = start;

    while (front < rear) {
        int u = queue[front++];

        for (int v = 0; v < numVertices; v++) {
            if (graph[u][v] == 1) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u]; /* opposite color */
                    queue[rear++] = v;
                } else if (color[v] == color[u]) {
                    return 0; /* same color on adjacent nodes -> not bipartite */
                }
            }
        }
    }
    return 1;
}

int main() {
    numVertices = 4;

    /* Example 1: Bipartite graph (a simple cycle of even length) */
    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3, 0);

    if (isBipartite(0))
        printf("The graph is Bipartite\n");
    else
        printf("The graph is NOT Bipartite\n");

    return 0;
}
