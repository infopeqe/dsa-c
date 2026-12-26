/* Kruskal's Algorithm for Minimum Spanning Tree */
#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int src, dest, weight;
};

int parent[20], rank_[20];

void makeSet(int n) {
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank_[i] = 0;
    }
}

int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

void unionSets(int x, int y) {
    int rootX = find(x), rootY = find(y);
    if (rank_[rootX] < rank_[rootY]) parent[rootX] = rootY;
    else if (rank_[rootX] > rank_[rootY]) parent[rootY] = rootX;
    else { parent[rootY] = rootX; rank_[rootX]++; }
}

int compareEdges(const void *a, const void *b) {
    return ((struct Edge *)a)->weight - ((struct Edge *)b)->weight;
}

void kruskalMST(struct Edge edges[], int numEdges, int numVertices) {
    qsort(edges, numEdges, sizeof(edges[0]), compareEdges);
    makeSet(numVertices);

    int mstWeight = 0, edgeCount = 0;
    printf("Edges in the Minimum Spanning Tree:\n");

    for (int i = 0; i < numEdges && edgeCount < numVertices - 1; i++) {
        int u = edges[i].src, v = edges[i].dest;

        if (find(u) != find(v)) {
            unionSets(u, v);
            printf("%d -- %d == %d\n", u, v, edges[i].weight);
            mstWeight += edges[i].weight;
            edgeCount++;
        }
    }
    printf("Total weight of MST = %d\n", mstWeight);
}

int main() {
    int numVertices = 4;
    struct Edge edges[] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };
    int numEdges = sizeof(edges) / sizeof(edges[0]);

    kruskalMST(edges, numEdges, numVertices);

    return 0;
}
