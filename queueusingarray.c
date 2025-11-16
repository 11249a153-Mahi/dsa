#include <stdio.h>
#define SIZE 100

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) front = 0;
        queue[++rear] = value;
        printf("Enqueued %d in queue\n", value);
    }
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return -1;
    } else {
        int val = queue[front++];
        printf("Deleted element %d from queue\n", val);
        return val;
    }
}

void display() {
    printf("Element in queue after enqueque : ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

void displayAfterDequeue() {
    printf("Element in queue after dequeue : ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    enqueue(9);
    enqueue(5);
    enqueue(3);
    display();
    dequeue();
    displayAfterDequeue();
    return 0;
}
