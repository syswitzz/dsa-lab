#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* createNode(int data){
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode== NULL){
        printf("Memory allocation failed!\n");
        return NULL;
    }

    newNode -> data = data;
    newNode -> next = NULL;
    
    return newNode;
}


// 11.1 - delete from beginning
void deleteBeg(struct Node** head){     // using ** to pass the original LL not copy we must use &head while calling this
    if (*head == NULL){
        printf("Linkedlist is empty.\n");
        return;
    }
    struct Node* temp = *head;
    *head = (*head)-> next;
    free(temp);
}


// 11.2 - delete from end
void deleteEnd(struct Node** head){
    if (*head == NULL){
        printf("Linkedlist is empty.\n");
        return;
    } else if ((*head) -> next == NULL){
        free(*head);
        *head = NULL;
        return;
    }
    struct Node* temp = *head;

    while(temp->next->next!=NULL){
        temp = temp-> next;
    }
    free(temp->next);
    temp-> next = NULL;
}


// 11.3 - delete at certain position
void deletePos(struct Node** head, int pos){
    if (*head == NULL || pos < 1){
        printf("Linkedlist is empty.\n");
        return;
    }
    if (pos==1){
        deleteBeg(head);
        return;
    }

    struct Node* temp = *head;

    for(int i=1; i<pos-1 && temp != NULL; i++){
        temp = temp-> next;
    }

    if (temp == NULL || temp -> next == NULL){
        printf("Position out of bounds.\n");
        return;
    }

    struct Node* toDelete = temp-> next;
    temp-> next = toDelete-> next;
    free(toDelete);
}

// 11.4 - delete entire list
void deleteAll(struct Node** head){
    struct Node* current = *head;
    struct Node* nextNode;

    while(current !=NULL){
        nextNode = current -> next;
        free(current);
        current = nextNode;
    }
    *head = NULL;
}


// 11.5 - reverse the linkedlist
struct Node* reverseList(struct Node* head){
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* nextNode = NULL;

    while(current!=NULL){
        nextNode = current -> next;     // 1. save the next node
        current -> next = prev;     // 2. break the link, and make the current node point to prev. i.e., reverse the current node arrow
    
        prev = current;     // 3. move the previous one step forward
        current = nextNode;     // 4. move the current one step forward
    }

    return prev;    // prev is new head, current is null at last
}


void printList(struct Node* head){
    while(head != NULL){
        printf("%d ", head-> data);
        head = head -> next;
    }
    printf("\n");
}


int main(){
    struct Node* head = createNode(10);
    head -> next = createNode(20);
    head -> next -> next = createNode(30);
    head -> next -> next -> next = createNode(40);
    head -> next -> next -> next -> next = createNode(50);


    printf("Current Stack elements are: ");
    printList(head);

    printf("List after deleting a node at pos 2: ");
    deletePos(&head, 2);    // we pass &head and not head to pass the address. which is catched using *
    printList(head);

    printf("List after deleting last node: ");
    deleteEnd(&head);
    printList(head);

    printf("List after deleting first node: ");
    deleteBeg(&head);
    printList(head);

    printf("Reversed List is: ");
    head = reverseList(head);
    printList(head);

    deleteAll(&head);
    return 0;
}