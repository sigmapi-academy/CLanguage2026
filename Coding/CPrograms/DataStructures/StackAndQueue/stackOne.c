#include<stdio.h>
#include<stdlib.h>

#define SIZE 10
struct MyStack{
    int A[SIZE];
    int top;
};

void push(struct MyStack *stk, int data){
    //write your code
}

int pop(struct MyStack *stk){
    //give message stack is empty and return INT_MIN
    return INT_MIN;
}

int peak(struct MyStack *stk){
    //returns the top-most element
    return 0; //replace the code
}

int isFull(struct MyStack *stk){
    return 0; //replace the code
}

int isEmpty(struct MyStack *stk){
    return 0; //replace the code
}

void printStack(struct MyStack *stk){
    //print the stack
}

int main(int argc, char const *argv[])
{
    struct MyStack stk;
    stk.top = -1;
    int ch, data;
    while (1)
    {
        /* code */
        printf("\nPress 1 to push");
        printf("\nPress 2 to pop");
        printf("\nPress 3 to print the stack");
        printf("\nPress 4 to check stack is Full");
        printf("\nPress 5 to check stack is Empty");
        printf("\nPress 0 to exit");
        printf("\nEnter your choice (0-5): ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("\nEnter an integer element to push: ");
                scanf("%d", &data);
                push(&stk, data);
                break;
            case 2:
                data = pop(&stk);
                if(data == INT_MIN){
                    printf("\nInsert elemenets in the stack");
                }
                else{
                    printf("\nPopped data: %d", data);
                }
                break;
            
            case 3:
                printStack(&stk);
                break;

            case 4:
                if(isFull(&stk)){
                    printf("\nStack is full");
                }
                else{
                    printf("\nStack is not full");
                }
                break;

            
            case 5:
                if(isEmpty(&stk)){
                    printf("\nStack is empty");
                }
                else{
                    printf("\nStack is not not-empty");
                }
                break;
            
            case 0:
                printf("\nGoodBye\n");
                exit(ch);
            default:
                printf("\nWrong option selected!");
                break;
        }
    }
}
