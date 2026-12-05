#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* front = NULL;
struct Node* rear = NULL;


void enqueue(int data){
    struct  Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL){
        printf("Queue Overflow.\n");
        return;
    } 

    newNode -> data = data;
    newNode -> next = NULL;

    if (front == NULL){
        front = rear = newNode;
    } else {
        rear -> next = newNode;
        rear = newNode;     // rear pointer ko aage badhana ke liye
    }
}


void dequeue(){
    if (front == NULL) {
        printf("Queue Underflow.\n");
    } else {
        struct Node* temp = front;

        printf("Deleted element %d\n", front -> data);
        front = front -> next;

        if (front == NULL) {
            rear = NULL;
        }

        free(temp);
    }
}


void display(){
    if (front == NULL){
        printf("Queue is empty.\n");
    } else {
        struct Node* temp = front;

        printf("Queue elements are: ");

        while(temp != rear){
            printf("%d ", temp -> data);
            temp = temp -> next;
        }
        printf("%d\n", rear->data);
    }
}


int main(){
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
                printf("Invalid Choice!\n");
        }

        printf("\nPress ENTER to continue.");
        while(getchar()!='\n');
        getchar();
        system("clear");

    } while (choice != 4);
}