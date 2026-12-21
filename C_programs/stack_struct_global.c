#include <stdio.h>
#include <stdlib.h>
#define MAX 5

struct stack
{
    int arr[MAX];
    int stack_top;
}s;
void push(void);
void pop(void);
void peek(void);
void display(void);

int main()
{
    s.stack_top = -1;
    int choice;
    while(1)
    {
        printf("\n\n MENU:");
        printf("\n press 1 for push , 2 for pop , 3 for peek , 4 for display , for 5 exit");
        printf("\nEnter your choice:");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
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

void push()
{
    int data;
    if(s.stack_top == MAX-1)
    {
        printf("\nStack is Full.");
        return;
    }
    else
    {
        s.stack_top++;
        printf("\nEnter the value to be pushed on stack:");
        scanf("%d", &data);
        s.arr[s.stack_top] = data;
        printf("\nThe %d is pushed on stack successfully", data);
    }
}

void pop()
{
    if(s.stack_top == -1)
    {
        printf("\nStack is empty");
        return;
    }
    printf("\n%d is popped from stack", s.arr[s.stack_top]);
    s.stack_top--;
}

void peek()
{
    if(s.stack_top == -1)
    {
        printf("\nStack is empty. no element to peek!");
        return;
    }
    else
    {
        printf("\n %d is peeked", s.arr[s.stack_top]);
        return;
    }
}

void display()
{
    if(s.stack_top == -1)
    {
        printf("\nStack is Empty!!");
    }
    else
    {
        for(int i=0; i<=s.stack_top; i++)
        {
            printf("\t %d", s.arr[i]);
        }
    }
    return;
}

