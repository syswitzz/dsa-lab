#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* top = NULL;


void push(int data){
    struct Node* node = malloc(sizeof(struct Node));

    if (node==NULL){    // malloc func returns NULL when the requested memory cant be allocated.
        printf("Stack Overflow.");
        return;
    }

    node -> data = data;
    node -> next = top;

    top = node;
}


void pop(){
    if (top== NULL){
        printf("Stack is empty.");
        return;
    }

    struct Node* temp = top;
    printf("\nDeleted element: %d\n", temp -> data);

    top = top -> next;
    free(temp);
}


void display(){
    struct Node* temp = top;

    printf("\nStack elements are: ");
    while(temp!= NULL){
        printf("%d ", temp-> data);
        temp = temp -> next;
    }
    printf("\n");
}


int main(){
    int choice, data;

    do {
        system("clear");
        printf("1. Push an element.\n");
        printf("2. Pop an element.\n");
        printf("3. Display stack elements.\n");
        printf("4. Exit.\n");
        printf("-------------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nEnter data to push in stack: ");
                scanf("%d", &data);
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                break;
            default:
                printf("Invalid choice");
        }

        printf("\nPress ENTER to continue.");
        while(getchar()!='\n');
        getchar();

    } while (choice != 4);
}