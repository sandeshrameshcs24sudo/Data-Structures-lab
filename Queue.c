#include <stdio.h>

#define MAX 5
int q[MAX];
int rear = -1, front = -1;

void insert(int i) {
    if(rear == MAX - 1) {
        printf("Queue is full");
    } else if (front == -1)  {
        front = 0;
        rear = 0;
        q[rear] = i;
    } else {
        rear = rear + 1;
        q[rear] = i;
    }
}

int delete (){
    int i;
    if (front==-1){
        printf("the Queue is empty ");
    }
    else if (front==rear){
        i =q[0];
        front=-1;
        rear=-1;
        printf("The Queue is cleared");
    }
    else {
        i=q[front];
        front=front+1;
    }
}
 void display(){
    if (front ==-1){
        printf("The Queue is empty");
    }
    else {
        printf("Queue:");
        for (int j=front;j<=rear;j++){
            printf("%d ",q[j]);
        }
    }
    }


 int main() {
    printf("\n1. insert\n2. Delete\n3. Display\n4. Exit\n\n");
    int c;int e;
    while(1) {
        printf("Enter choice: ");
        scanf("%d",&c);

        if(c == 1) {
            printf("Enter element: ");
            scanf("%d", &e);
            insert(e);
        } else if(c == 2) {
            int r = delete();
        } else if(c == 3) {
            display();
        } else if(c == 4) {
            break;
        } else {
            printf("Invalid choice");
        }

        printf("\n");
    }

    return 0;
}



