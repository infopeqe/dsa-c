/* Array Operations: Insertion, Deletion, Traversal, Searching */
#include <stdio.h>

void traverse(int arr[], int n) {
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int insert(int arr[], int n, int pos, int value) {
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = value;
    return n + 1;
}

int deleteElement(int arr[], int n, int pos) {
    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    return n - 1;
}

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}

int main() {
    int arr[20] = {10, 20, 30, 40, 50};
    int n = 5;

    traverse(arr, n);

    n = insert(arr, n, 2, 99);
    printf("After inserting 99 at position 2:\n");
    traverse(arr, n);

    n = deleteElement(arr, n, 0);
    printf("After deleting element at position 0:\n");
    traverse(arr, n);

    int key = 40;
    int idx = linearSearch(arr, n, key);
    if (idx != -1)
        printf("Element %d found at index %d\n", key, idx);
    else
        printf("Element %d not found\n", key);

    return 0;
}
