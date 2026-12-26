/* Simple Queue implementation using Array */
#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

int isFull() { return rear == MAX - 1; }
int isEmpty() { return front == -1 || front > rear; }

void enqueue(int value) {
    if (isFull()) {
        printf("Queue is Full\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = value;
    printf("Enqueued %d\n", value);
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue is Empty\n");
        return -1;
    }
    return queue[front++];
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("Dequeued: %d\n", dequeue());
    printf("Dequeued: %d\n", dequeue());

    enqueue(40);

    while (!isEmpty())
        printf("Dequeued: %d\n", dequeue());

    return 0;
}
