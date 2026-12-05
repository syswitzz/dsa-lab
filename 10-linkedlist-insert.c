#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* createNode (int data){
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode==NULL){
        printf("Memory Allocation failed.");
        return NULL;
    }

    newNode-> data = data;
    newNode-> next = NULL;

    return newNode;
}


// 10.1 - insert from beginning
void insertBeg(struct Node** head, int data){
    struct Node* begNode = createNode(data);

    if (begNode==NULL){
        printf("Stack Overflow.");
        return;
    }

    begNode -> next = *head;
    *head = begNode;
}


// 10.2 - insert at certain position
void insertPos(struct Node** head, int data, int pos){
    if (pos==1){
        insertBeg(head, data);
        return;
    }

    struct Node* posNode = createNode(data);

    if (posNode==NULL){
        printf("Stack Overflow.");
        return;
    }

    struct Node* temp = *head;

    for(int i=1; i<pos-1 && temp!=NULL; i++){
        temp = temp -> next;
    }

    if (temp == NULL){
        printf("Position out of bounds.");
        free(posNode);
        return;
    }

    posNode -> next = temp-> next;
    temp -> next = posNode;
}


void printList(struct Node* head){
    while (head!=NULL){
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}


int main(){
    struct Node* head = createNode(10);
    head -> next = createNode(20);
    head -> next -> next = createNode(30);

    printList(head);

    printf("List after inserting 5 at beggining: ");
    insertBeg(&head, 5);
    printList(head);

    printf("List after inserting 25 at position 3: ");
    insertPos(&head, 25, 3);
    printList(head);
}

