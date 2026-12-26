/* Disjoint Set (Union-Find) with Path Compression and Union by Rank */
#include <stdio.h>

#define MAX 20

int parent[MAX], rank_[MAX];

void makeSet(int n) {
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank_[i] = 0;
    }
}

int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]); /* path compression */
    return parent[x];
}

void unionSets(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);

    if (rootX == rootY) return;

    /* union by rank */
    if (rank_[rootX] < rank_[rootY]) {
        parent[rootX] = rootY;
    } else if (rank_[rootX] > rank_[rootY]) {
        parent[rootY] = rootX;
    } else {
        parent[rootY] = rootX;
        rank_[rootX]++;
    }
}

int main() {
    int n = 6;
    makeSet(n);

    unionSets(0, 1);
    unionSets(1, 2);
    unionSets(3, 4);

    printf("Find(2) = %d\n", find(2));
    printf("Find(4) = %d\n", find(4));

    printf("Are 0 and 2 connected? %s\n", (find(0) == find(2)) ? "Yes" : "No");
    printf("Are 2 and 3 connected? %s\n", (find(2) == find(3)) ? "Yes" : "No");

    unionSets(2, 3);
    printf("After union(2,3): Are 0 and 4 connected? %s\n", (find(0) == find(4)) ? "Yes" : "No");

    return 0;
}
