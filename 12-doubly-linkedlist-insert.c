#include<stdio.h>
#include<stdlib.h>


struct Node {
    struct Node* prev;
    int data;
    struct Node* next;
};


struct Node* createNode(int data){
    struct Node* newNode = malloc(sizeof(struct Node));
 
    if (newNode==NULL){
        printf("Memory Allocation failed.");
        return NULL;
    }

    newNode -> prev = NULL;
    newNode -> data = data;
    newNode -> next = NULL;

    return newNode;
}


// 12.1 - Insert a node in Doubly LL from Beginning 
void insertAtBeginning(struct Node** head, int data){
    struct Node* newNode = createNode(data);

    if (*head == NULL){
        *head = newNode;
        return;
    }

    newNode -> next = *head;
    (*head) -> prev = newNode;

    *head = newNode;
}


// 12.2 - Insert a node in Doubly LL from End 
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


// 12.3 - Insert a node in Doubly LL at a Certain Position 
void insertAtPosition(struct Node* *head, int data, int pos){
    if (*head == NULL || pos ==1){
        insertAtBeginning(head, data);
        return;
    }

    struct Node* newNode = createNode(data);
    struct Node* temp = *head;

    for(int i=1; i<pos -1 && temp!= NULL; i++){
        temp = temp -> next;
    }

    if (temp == NULL){
        printf("Position out of bounds!");
        return;
    }

    newNode -> prev = temp;
    newNode -> next = temp -> next;

    if (temp -> next != NULL){
        temp -> next -> prev = newNode;
    } 
    temp -> next = newNode;
}


// 12.4 - Reverse a doubly Linkedlist 
void reverseList(struct Node** head){
    // temp -> next = current -> prev;
    // temp -> prev = current -> next;

    struct Node* current = *head;
    struct Node* nextNode = NULL;
    struct Node* newHead =  NULL;

    while(current != NULL){
        nextNode = current -> next;     // save the next node

        // swap next and prev pointers
        current -> next = current -> prev;      
        current -> prev = nextNode;

        if (nextNode == NULL){
            newHead = current;   // last node becomes the new head
        }
        current = nextNode;
    }
    *head = newHead;
}


void printList(struct Node* head){
    while(head!=NULL){
        printf("%d ", head-> data);
        head = head -> next;
    }
    printf("\n");
}


int main(){
    struct Node* head = createNode(10);

    printList(head);
    
    insertAtBeginning(&head, 5);
    printList(head);

    insertAtEnd(&head, 20);
    printList(head);

    insertAtPosition(&head, 30, 4);
    printList(head);

    reverseList(&head);
    printList(head);
}