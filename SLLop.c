#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;


void createList(int n) {
    int data, i;
    struct Node *p, *temp;

    head = NULL;

    for (i = 1; i <= n; i++) {
        p = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);

        p->data = data;
        p->next = NULL;

        if (head == NULL) {
            head = p;
        }
         else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = p;
        }
    }
}


void insertAtBeginning(int data) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->data = data;
    p->next = head;
    head = p;
}

void insertSLLend(int data) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->data = data;
    p->next = NULL;

    if (head == NULL) {
        head = p;
        return;
    }

    struct Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = p;
}


void atSLLpos(int data, int pos) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->data = data;

    if (pos == 1) {
        p->next = head;
        head = p;
        return;
    }

    struct Node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        free(p);
        return;
    }

    p->next = temp->next;
    temp->next = p;
}


void dis() {
    struct Node *temp = head;

    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int n, ch, data, pos;

    printf("Enter number of nodes to create: ");
    scanf("%d", &n);
    createList(n);

    while (1) {
        printf("\n1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtBeginning(data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertSLLend(data);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &pos);
                atSLLpos(data, pos);
                break;

            case 4:
                dis();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
}
