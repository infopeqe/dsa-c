/* Linear Search and Binary Search */
#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    int n = sizeof(arr) / sizeof(arr[0]); /* array must be sorted for binary search */
    int key = 23;

    int idxLinear = linearSearch(arr, n, key);
    printf("Linear Search: Element %d found at index %d\n", key, idxLinear);

    int idxBinary = binarySearch(arr, n, key);
    printf("Binary Search: Element %d found at index %d\n", key, idxBinary);

    return 0;
}
