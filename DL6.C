#include <stdio.h>
#define SIZE 5  // maximum size of queue

int queue[SIZE];
int front = -1, rear = -1;

int isFull() {  return (front == 0 && rear == SIZE - 1) || (front == rear + 1); }

int isEmpty() { return (front == -1);   }

void enqueue(int value) {
    if (isFull()) {
        printf("Queue is full!\n");
        return;
    }
    if (front == -1) front = 0; // first insertion
    rear = (rear + 1) % SIZE;   // move circularly
    queue[rear] = value;
    printf("%d inserted\n", value);
}

void dequeue() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("%d deleted\n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50); // queue full here
    display();
    dequeue();
    dequeue();
    display();
    enqueue(60);
    enqueue(70); // wrap around
    display();
    return 0;
}