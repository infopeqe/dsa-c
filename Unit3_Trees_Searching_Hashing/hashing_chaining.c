/* Hash Table implementation using Chaining for collision resolution */
#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 7

struct Node {
    int key;
    struct Node *next;
};

struct Node *hashTable[TABLE_SIZE];

int hashFunction(int key) {
    return key % TABLE_SIZE;
}

void insert(int key) {
    int index = hashFunction(key);
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->key = key;
    newNode->next = hashTable[index]; /* insert at head of chain */
    hashTable[index] = newNode;
    printf("Inserted %d at index %d\n", key, index);
}

int search(int key) {
    int index = hashFunction(key);
    struct Node *temp = hashTable[index];
    while (temp != NULL) {
        if (temp->key == key)
            return index;
        temp = temp->next;
    }
    return -1;
}

void deleteKey(int key) {
    int index = hashFunction(key);
    struct Node *temp = hashTable[index], *prev = NULL;

    while (temp != NULL && temp->key != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Key %d not found\n", key);
        return;
    }

    if (prev == NULL)
        hashTable[index] = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Deleted key %d\n", key);
}

void display() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf("Bucket %d: ", i);
        struct Node *temp = hashTable[i];
        while (temp != NULL) {
            printf("%d -> ", temp->key);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    for (int i = 0; i < TABLE_SIZE; i++)
        hashTable[i] = NULL;

    insert(10);
    insert(20);
    insert(15);
    insert(7);  /* collides with 14 since both % 7 = 0 or similar */
    insert(14);

    display();

    int idx = search(15);
    if (idx != -1)
        printf("Key 15 found in bucket %d\n", idx);

    deleteKey(20);
    display();

    return 0;
}
