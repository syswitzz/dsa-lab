#include<stdio.h>
#include<stdlib.h>


// 14.1 - create a node of circular singly linkedlist
struct SNode{
    int data;
    struct SNode* next;
};


struct SNode* createSNode(int data){
    struct SNode* newNode = malloc(sizeof(struct SNode));

    if(newNode==NULL){
        printf("Memory Allocation failed!");
        return NULL;
    }

    newNode -> data = data;
    newNode -> next = NULL;

    return newNode;
}


// 14.2 - create a node of circular dooubly linkedlist
struct DNode {
    struct DNode* prev;
    int data;
    struct DNode* next;
};


struct DNode* createDNode(int data){
    struct DNode* newNode = malloc(sizeof(struct DNode));

    if (newNode == NULL){
        printf("Memory Allocation failed!");
        return NULL;
    }

    newNode -> prev = NULL;
    newNode -> data = data;
    newNode -> next = NULL;

    return newNode;
}



void printSList(struct SNode* head){
    struct SNode* temp = head;

    do {
        printf("%d ", temp-> data);
        temp = temp -> next;
    } while(temp != head);

    printf("\n");
}


void printDList(struct DNode* head){
    struct DNode* temp = head;

    do {
        printf("%d ", temp-> data);
        temp = temp -> next;
    } while(temp != head);

    printf("\n");
}



int main(){
    // create a node of circular singly linkedlist
    struct SNode* sHead = createSNode(10);
    struct SNode* sNode2 = createSNode(20);

    sHead-> next = sNode2;
    sNode2-> next = sHead;

    printf("Circular singly linkedlist: ");
    printSList(sHead);

    // create a node of circular singly linkedlist
    struct DNode* dHead = createDNode(10);
    struct DNode* dNode2 = createDNode(20);

    dHead -> next = dNode2;     // forward link
    dHead -> prev = dNode2;     // backward link
    dNode2 -> prev = dHead;
    dNode2 -> next = dHead;

    printf("Circular doubly linkedlist: ");
    printDList(dHead);

    return 0;
}
