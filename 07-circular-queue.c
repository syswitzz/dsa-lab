#include<stdio.h>
#include<stdlib.h>
#define MAX 5


int queue[MAX];
int front = -1, rear = -1;


void enqueue(int data){
    if (front == -1 && rear == -1){
        front++;
        queue[++rear] = data;
    } else if ((rear+1) % MAX == front) {
        printf("Queue Overflow.");
    } else {
        rear = (rear+1) % MAX;
        queue[rear] = data;
    }
}


void dequeue(){
    if (front == -1 && rear == -1) {
        printf("Queue Underflow");
    } else if (front == rear) {
        front = -1, rear = -1;
    } else {
        printf("Deleted Queue element %d.\n", queue[front]);
        front = (front +1) % MAX;
    }
}


void display() {
    if (front == -1 && rear == -1) {
        printf("Queue is Empty.");
    } else {
        int i = front;
        printf("Queue elements are: ");
        
        while(i != rear){
            printf("%d ", queue[i]);
            i = (i +1) % MAX;
        }
        printf("%d\n", queue[rear]);
    }
}


int main() {
    int choice, data;

    do {
        printf("1. Enqueue.\n");
        printf("2. Dequeue.\n");
        printf("3. Display.\n");
        printf("4. Exit.\n");
        printf("------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter the element: ");
                scanf("%d", &data);
                enqueue(data);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                break;
            default:
                printf("Invalid Option!");
        }

        printf("\nPress ENTER to continue.");
        while(getchar()!='\n');
        getchar();
        system("clear");

    } while (choice != 4);
}
