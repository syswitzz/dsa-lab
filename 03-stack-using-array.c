#include<stdio.h>
#include<stdlib.h>
#define MAX 100


// Stack follows LIFO (Last In First Out).

int top = -1, stack[MAX];


void push(int data){
    if (top < MAX-1){
        stack[++top] = data;
    } else {
        printf("Stack Overflow.\n");
    }
}

void pop() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Deleted element: %d\n", stack[top--]);
    }
}

void display() {
    if (top==-1) {
        printf("Stack is empty.\n");
        return;
    } else {
        int i;

        printf("\nStack elements are: ");  
        for(i=top; i>=0; i--){
            printf("%d ", stack[i]);
        }
    }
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

        switch(choice) {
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
                printf("Invalid choice!");
        }
        printf("\nPress ENTER to continue: ");
        while (getchar() != '\n');
        getchar();

    } while (choice!=4);

    return 0;
}