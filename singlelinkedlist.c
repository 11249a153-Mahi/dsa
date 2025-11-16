#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Traverse and display stack (linked list)
void traverse(struct Node* head) {
    printf("stack (top to bottom): ");
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Insert at the top of the stack (linked list)
void insertAtTop(struct Node** head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = *head;
    *head = newNode;
}

// Insert at middle (at position pos)
void insertAtMiddle(struct Node** head, int data, int pos) {
    if (pos == 1) {
        insertAtTop(head, data);
        return;
    }
    struct Node* temp = *head;
    struct Node* prev = NULL;
    int count = 1;
    while (count < pos && temp != NULL) {
        prev = temp;
        temp = temp->next;
        count++;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = temp;
    prev->next = newNode;
}

// Insert at end
void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Search for a value
int search(struct Node* head, int key) {
    int pos = 1;
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key)
            return pos;
        temp = temp->next;
        pos++;
    }
    return -1;
}

// Delete at top
void deleteAtTop(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

// Delete at middle (position pos)
void deleteAtMiddle(struct Node** head, int pos) {
    if (*head == NULL) return;
    if (pos == 1) {
        deleteAtTop(head);
        return;
    }
    int count = 1;
    struct Node* temp = *head, *prev;
    while (count < pos && temp->next != NULL) {
        prev = temp;
        temp = temp->next;
        count++;
    }
    prev->next = temp->next;
    free(temp);
}

// Delete at end
void deleteAtEnd(struct Node** head) {
    if (*head == NULL) return;
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct Node* temp = *head;
    while (temp->next->next != NULL)
        temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

int main() {
    struct Node* head = NULL;
    insertAtTop(&head, 5);
    insertAtTop(&head, 10);
    insertAtTop(&head, 15);
    insertAtTop(&head, 20);
    traverse(head);

    printf("position of 15: %d\n", search(head, 15));
    printf("position of 100: %d\n", search(head, 100));

    deleteAtTop(&head);
    traverse(head);

    deleteAtMiddle(&head, 2);
    traverse(head);

    deleteAtEnd(&head);
    traverse(head);

    printf("The program is executed without errors.\n");
    return 0;
}
