#include <stdio.h>
#include <stdlib.h>
#define MAX 5

struct stack
{
    int arr[MAX];
    int stack_top;
};

void push(struct stack *);
void pop(struct stack *);
void peek(struct stack *);
void display(struct stack *);

int main()
{
    struct stack s;
    int choice;
    s.stack_top = -1;
    while(1)
    {
        printf("\n\n MENU:");
        printf("\n press 1 for push , 2 for pop , 3 for peek , 4 for display , for 5 exit");
        printf("\nEnter your choice:");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                push(&s);
                break;
            case 2:
                pop(&s);
                break;
            case 3:
                peek(&s);
                break;
            case 4:
                display(&s);
                break;
            case 5:
                printf("\nExiting the program");
                exit(0);
            default:
                printf("\nEnter the valid choice!");
        }
    }
    return 0;
}

void push(struct stack *stack_ptr)
{
    int data;
    if(stack_ptr->stack_top == MAX-1)
    {
        printf("\nStack is Full.");
        return;
    }
    else
    {
        stack_ptr->stack_top++;
        printf("\nEnter the value to be pushed on stack:");
        scanf("%d", &data);
        stack_ptr->arr[stack_ptr->stack_top] = data;
        printf("\nThe %d is pushed on stack successfully", data);
    }
}

void pop(struct stack *stack_ptr)
{
    if(stack_ptr->stack_top == -1)
    {
        printf("\nStack is empty");
        return;
    }
    printf("\n%d is popped from stack", stack_ptr->arr[stack_ptr->stack_top]);
    stack_ptr->stack_top--;
}

void peek(struct stack *stack_ptr)
{
    if(stack_ptr->stack_top == -1)
    {
        printf("\nStack is empty. no element to peek!");
        return;
    }
    else
    {
        printf("\n %d is peeked", stack_ptr->arr[stack_ptr->stack_top]);
        return;
    }
}

void display(struct stack *stack_ptr)
{
    if(stack_ptr->stack_top == -1)
    {
        printf("\nStack is Empty!!");
    }
    else
    {
        for(int i=0; i<=stack_ptr->stack_top; i++)
        {
            printf("\t %d", stack_ptr->arr[i]);
        }
    }
    return;
}
