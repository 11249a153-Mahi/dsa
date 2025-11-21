#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int value) {
    int key = value % SIZE;

    while (hashTable[key] != -1)
        key = (key + 1) % SIZE;

    hashTable[key] = value;
}

void display() {
    for (int i = 0; i < SIZE; i++)
        printf("%d --> %d\n", i, hashTable[i]);
}

int main() {
    init();

    int n, value;

    printf("Enter number of values: ");
    scanf("%d", &n);

    printf("Enter values: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("\nHash Table:\n");
    display();

    return 0;
}
