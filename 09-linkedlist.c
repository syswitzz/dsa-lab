#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* createNode(int data){
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    newNode -> data = data;
    newNode -> next = NULL;

    return newNode;
}

// 9.3 - traverse the linkedlist
void traverseLL(struct Node* head){
    struct Node* temp = head;

    printf("Linkedlist elements are: ");

    while(temp!=NULL){
        printf("%d ", temp->data);
        temp = temp-> next;
    }
}


// 9.2 - count no. of nodes
int count(struct Node* head){
    int cnt = 0;
    struct Node* temp = head;

    while(temp!=NULL){
        cnt++;
        temp = temp-> next;
    }
    return cnt;
}


// 9.1 - create a single linkedlist
int main() {
    struct Node* head = createNode(10);
    head -> next = createNode(20);
    head -> next -> next = createNode(30);

    printf("Count of linkedlist: %d\n", count(head));
    traverseLL(head);
}