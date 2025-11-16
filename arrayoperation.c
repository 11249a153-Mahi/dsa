#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5}; // Initialize array
    int n = 5;
    int target;
    int found = 0;

    // Display array elements with index
    for(int i = 0; i < n; i++) {
        printf("index %d value %d\n", i, arr[i]);
    }

    // Input target to search
    printf("Enter target to search: ");
    scanf("%d", &target);

    // Search for the target
    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            printf("target found at index %d\n", i);
            found = 1;
            break; // stop after first occurrence
        }
    }

    if(!found) {
        printf("target not found\n");
    }

    return 0;
}
