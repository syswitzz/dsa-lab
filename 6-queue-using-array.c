#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int queue[100];
int front, rear = -1;


void enqueue(int data){
    if (rear == MAX -1){
        printf("Queue Overflow.\n");
    } else {
        if (front==-1){
            front++;
        }
        queue[++rear] = data;
    }
}

void dequeue(){
    if (front == -1 || front > rear){
        printf("Queue Underflow.\n");
    } else {
        printf("Element deleted: %d", queue[front]);
        front++;
    }
}

void display(){
    printf("Queue elements are: ");

    for(int i=front; i<=rear; i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(){
    int choice, data;

    do {
        printf("1. Push an element in queue.\n");
        printf("2. Pop an element from queue.\n");
        printf("3. Display queue\n");
        printf("4. Exit\n");
        printf("------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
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
                printf("Invalid Option!\n");
        } 

        printf("\nPress ENTER to continue.");
        while(getchar()!='\n');
        getchar();
        system("clear");

    } while ( (choice!=4));
}
