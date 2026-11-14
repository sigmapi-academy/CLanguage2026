#include<stdio.h>
#include<stdlib.h>

#define SIZE 10

struct MyStack{
    int A[SIZE];
    int top;
};

int isEmpty(struct MyStack *stk){
    return (stk->top == -1);
}

int peak(struct MyStack *stk){
    //returns the top-most element
    if(!isEmpty(stk)){
        return stk->A[stk->top];
    }
    return INT_MIN; 
}

int isFull(struct MyStack *stk){
    return (stk->top == SIZE - 1);
}


void push(struct MyStack *stk, int data){
    //write your code
    if(!isFull(stk)){
        stk->A[++stk->top] = data;
        printf("\nElement is pushed successfully");
    }
    else{
        printf("\nStack is full!\n");
    }
}

int pop(struct MyStack *stk){
    //give message stack is empty and return INT_MIN
    if(isEmpty(stk)){
        return INT_MIN;
    }
    else{
        return stk->A[stk->top--];
    }
}


void printStack(struct MyStack *stk){
    //print the stack
    if(!isEmpty(stk)){
        int i;
        printf("\nStack: \n");
        for(i = stk->top; i >= 0; i--){
            printf("===>%d", stk->A[i]);
        }
        printf("\n");
    }
    else{
        printf("\nStack is empty!");
    }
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
        printf("\nPress 6 to print peak element");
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
                    printf("\nStack is empty!");
                    printf("\nInsert elemenets in the stack\n");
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

            case 6:
                data = peak(&stk);
                if(data == INT_MIN){
                    printf("\nStack is empty!\n");
                }
                else{
                    printf("\nPeak element: %d", data);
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
