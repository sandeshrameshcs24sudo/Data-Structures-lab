
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int info;
    struct Node *next;
};

struct Node* start = NULL;
struct Node* start2 = NULL;

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->info = data;
    newNode->next = NULL;
    return newNode;
}

void insert(struct Node** start, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *start;
    *start = newNode;
}

void sortSLL(struct Node* start) {
    struct Node *current, *index;
    int temp;
    for (current = start; current != NULL; current = current->next) {
        for (index = current->next; index != NULL; index = index->next) {
            if (current->info > index->info) {
                temp = current->info;
                current->info = index->info;
                index->info = temp;
            }
        }
    }
}

void reverseSLL(struct Node** start) {
    struct Node *prev = NULL, *current = *start, *next = NULL;
    while(current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *start = prev;
}

void concatenateSLL(struct Node* start1, struct Node* start2) {
    if (start1 == NULL) {
        start1 = start2;
        return;
    }
    struct Node* temp = start1;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = start2;
}

void display(struct Node* start) {
    while (start != NULL) {
        printf("%d -> ", start->info);
        start = start->next;
    }
    printf("NULL\n");
}

int main() {
    int n1, n2, value,ch;


    printf("Enter number of nodes for List 1: ");
    scanf("%d", &n1);

    printf("Enter %d values:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &value);
        insert(&start, value);
    }
        while (1) {
        printf("\n1.Sort\n");
        printf("2.Reverse\n");
        printf("3.Concatenate\n");
        printf("4.exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Sorted List 1: ");
                sortSLL(start);
                display(start);
                break;

            case 2:
                printf("Reversed List 1: ");
                reverseSLL(start);
                display(start);
                break;

            case 3:
                printf("Enter number of nodes for List 2: ");
                scanf("%d", &n2);
                printf("Enter %d values:\n", n2);
                for (int i = 0; i < n2; i++) {
                scanf("%d", &value);
                insert(&start2, value);
                }
                printf("Concatenated Lists: ");
                concatenateSLL(start, start2);
                display(start);
                break;
            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");

    return 0;
}}
}
