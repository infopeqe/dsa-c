/* Double-Ended Queue (Deque) implementation using Array */
#include <stdio.h>
#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

int isFull() { return (front == 0 && rear == SIZE - 1) || (front == rear + 1); }
int isEmpty() { return front == -1; }

void insertFront(int value) {
    if (isFull()) {
        printf("Deque is Full\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else if (front == 0) {
        front = SIZE - 1;
    } else {
        front--;
    }
    deque[front] = value;
    printf("Inserted %d at front\n", value);
}

void insertRear(int value) {
    if (isFull()) {
        printf("Deque is Full\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else if (rear == SIZE - 1) {
        rear = 0;
    } else {
        rear++;
    }
    deque[rear] = value;
    printf("Inserted %d at rear\n", value);
}

int deleteFront() {
    if (isEmpty()) {
        printf("Deque is Empty\n");
        return -1;
    }
    int value = deque[front];
    if (front == rear)
        front = rear = -1;
    else if (front == SIZE - 1)
        front = 0;
    else
        front++;
    return value;
}

int deleteRear() {
    if (isEmpty()) {
        printf("Deque is Empty\n");
        return -1;
    }
    int value = deque[rear];
    if (front == rear)
        front = rear = -1;
    else if (rear == 0)
        rear = SIZE - 1;
    else
        rear--;
    return value;
}

int main() {
    insertRear(10);
    insertRear(20);
    insertFront(5);
    insertFront(1);

    printf("Deleted from front: %d\n", deleteFront());
    printf("Deleted from rear: %d\n", deleteRear());

    insertRear(30);

    return 0;
}
