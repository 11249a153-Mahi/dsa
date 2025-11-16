#include <stdio.h>

int main() {
    int arr[] = {2, 4, 5, 6, 8}; // Sample array
    int key, i, found = 0;

    printf("Enter an element: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++) {
        if (arr[i] == key) {
            printf("Key found at index: %d\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Key not found in the array.\n");
    }

    printf("\nResult:\nLinear search is performed\n");
    return 0;
}