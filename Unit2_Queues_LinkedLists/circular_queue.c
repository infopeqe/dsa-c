/* Circular Queue implementation using Array */
#include <stdio.h>
#define SIZE 5

int cqueue[SIZE];
int front = -1, rear = -1;

int isFull() { return (rear + 1) % SIZE == front; }
int isEmpty() { return front == -1; }

void enqueue(int value) {
    if (isFull()) {
        printf("Circular Queue is Full\n");
        return;
    }
    if (isEmpty())
        front = 0;
    rear = (rear + 1) % SIZE;
    cqueue[rear] = value;
    printf("Enqueued %d\n", value);
}

int dequeue() {
    if (isEmpty()) {
        printf("Circular Queue is Empty\n");
        return -1;
    }
    int value = cqueue[front];
    if (front == rear)
        front = rear = -1; /* queue becomes empty */
    else
        front = (front + 1) % SIZE;
    return value;
}

void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    int i = front;
    printf("Queue elements: ");
    while (1) {
        printf("%d ", cqueue[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    printf("Dequeued: %d\n", dequeue());
    display();

    enqueue(40);
    enqueue(50);
    enqueue(60); /* fills the queue (SIZE=5) */
    display();

    enqueue(70); /* should show Full */

    return 0;
}
