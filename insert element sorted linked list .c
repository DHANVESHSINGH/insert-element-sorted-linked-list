#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void sortedInsert(struct Node** head_ref, int key) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = key;
    new_node->next = NULL;

    if (*head_ref == NULL || (*head_ref)->data >= key) {
        new_node->next = *head_ref;
        *head_ref = new_node;
        return;
    }

    struct Node* current = *head_ref;
    while (current->next != NULL && current->next->data < key)
        current = current->next;

    new_node->next = current->next;
    current->next = new_node;
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    sortedInsert(&head, 5);
    sortedInsert(&head, 10);
    sortedInsert(&head, 7);
    sortedInsert(&head, 3);
    sortedInsert(&head, 9);

    printf("Sorted Linked List:\n");
    printList(head);

    return 0;
}

