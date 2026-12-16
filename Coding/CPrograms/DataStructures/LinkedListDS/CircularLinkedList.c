#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Node{
    int data;
    struct Node* next;
}Node;

// A circular singly linked list is typically represented by a pointer to the last node
// The head is always accessible as last -> next.

Node* createNode(int data){
    Node* newNode = (Node*)malloc(sizeof(Node));
    if(newNode == NULL){
        printf("\nFailed to allocate memory for new node");
        exit(EXIT_FAILURE);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void display(Node *last){
    if(last == NULL){
        printf("\nList is empty!\n");
        return ;
    }

    Node* head = last->next;
    Node* current = head;
    printf("\nCircular Linked List: ");
    do{
        printf("==>%d", current->data);
        current = current->next;
        if(current == head){
            break;
        }
    }while(current!=head); //loop until we return to head.

}

Node* insertInEmpty(int data){
    Node* newNode = createNode(data);
    newNode->next = newNode; //Points to itself
    return newNode; //the newNode is both the head and the last node
}

//Insert operations
//Function returns the potentially updated last pointer
Node* insertAtBeginning(Node* last, int data){
    if(last == NULL){
        return insertInEmpty(data);
    }

    Node *newNode = createNode(data);
    newNode->next = last->next; //newNode points to the current head
    last->next = newNode; //last node points to the new node(new head)
    return last;
}
Node* insertAtEnd(Node* last, int data){
    /*
    Write your code and remove NULL to return appropriate
     */
    return NULL;
} 
int main(int argc, char const *argv[])
{
    Node* clist = NULL; //start with an empty list
    int ch, val;
    while(1){
        printf("\nPress 1 to insert at beginning");
        printf("\nPress 2 to display the list");
        printf("\npress 0 to exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            /* code */
            printf("\nEnter any integer value to insert in Circular List: ");
            scanf("%d", &val);
            clist = insertAtBeginning(clist,val);
            break;
        case 2:
            display(clist);
            break;
        case 0:
            printf("\nGood Bye.\n");
            exit(ch);
        default:
            printf("\nWrong option selected!\n");
            break;
        }
    }
}
