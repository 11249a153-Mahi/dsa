#include <stdio.h>
#define SIZE 100

int stack[SIZE];
int top = -1;

void push(int value) {
    if (top < SIZE - 1) {
        stack[++top] = value;
        printf("%d pushed to stack\n", value);
    } else {
        printf("Stack Overflow\n");
    }
}

void pop() {
    if (top > 0) {
        int popped = stack[top--];
        printf("%d popped from stack\n", popped);
    } else {
        printf("Stack Underflow\n");
    }
}

void peek() {
    if (top >= 0) {
        printf("top stack element : %d\n", stack[top]);
    } else {
        printf("Stack is Empty\n");
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    peek();
    pop();
    peek();
    return 0;
}
