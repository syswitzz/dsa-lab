#include<stdio.h>
#include<stdlib.h>


struct Node {
    struct Node* prev;
    int data;
    struct Node* next;
};


struct Node* createNode(int data){
    struct Node* newNode = malloc(sizeof(struct Node));

    if(newNode == NULL){
        printf("Memory allocation failed!");
        return NULL;
    }

    newNode -> data = data;
    newNode -> next = NULL;
    newNode -> prev = NULL;

    return newNode;
}


void insertAtEnd(struct Node** head, int data){
    struct Node* newNode = createNode(data);

    if (*head==NULL){
        *head = newNode;
        return;
    }

    struct Node* temp = *head;

    while(temp->next != NULL){
        temp = temp-> next;
    }

    temp -> next = newNode;
    newNode -> prev = temp;
}


// 13.1 - delete a node of doubly linkedlist from Beginning
void deleteFromBeginning(struct Node** head){
    if (*head==NULL){   // LL is empty
        printf("List is empty!");
        return;
    } 
    struct Node* temp = *head;

    *head = (*head) -> next;

    if (*head!= NULL){
        (*head)->prev = NULL;
    }
    free(temp);
}



// 13.2 - delete a node of doubly linkedlist from End
void deleteFromEnd(struct Node** head){
    if (*head==NULL){
        printf("List is empty!");
        return;
    }
    struct Node* temp = *head;

    // traverse directly to the last node
    while(temp->next !=NULL){
        temp = temp -> next;
    }

    // if temp is the only node in the list 
    if (temp -> prev == NULL){
        *head = NULL;
    } else {
        temp -> prev -> next = NULL;
    }
    free(temp);
}


// 13.3 - delete a node of doubly linkedlist at a certain Position
void deleteFromPosition(struct Node** head, int pos){
    if (*head==NULL){
        printf("List is empty!");
        return;
    }
    struct Node* temp = *head;

    for(int i=1; i< pos && temp!=NULL; i++){
        temp = temp-> next;
    }
    // position out of bounds
    if (temp== NULL){
        printf("Position out of bounds!");
        return;
    }
    // head is the only node
    if (*head==temp){
       *head = temp ->next;
    }

    // relink adjacent nodes
    if (temp->next!= NULL){
        temp -> next -> prev = temp -> prev;
    }
    if (temp->prev!= NULL){
        temp -> prev -> next = temp -> next;
    }
    free(temp);
}


void printList(struct Node* head){
    while(head != NULL){
        printf("%d ", head -> data);
        head = head -> next;
    }
    printf("\n");
}


int main(){
    struct Node* head = createNode(10);
    insertAtEnd(&head, 20);
    insertAtEnd(&head, 30);
    insertAtEnd(&head, 40);
    insertAtEnd(&head, 50);

    printf("Original List: ");
    printList(head);

    deleteFromBeginning(&head);
    printf("After deleting from beginning: ");
    printList(head);

    deleteFromEnd(&head);
    printf("After deleting from end: ");
    printList(head);    

    deleteFromPosition(&head, 2);
    printf("After deleting from position 2: ");
    printList(head);

    return 0;
}