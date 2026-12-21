#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* top = NULL;
void push();
void pop();
void peek();
void display();
int main()
{
    while(1)
    {
        int choice;
        printf("\n\nMENU DRIVEN STACK USING LINKED LIST");
        printf("\nPress 1 for push an element into stack");
        printf("\nPress 2 for pop an element from stack");
        printf("\nPress 3 for peek the top element of stack");
        printf("\nPress 4 for display the stack elements");
        printf("\nPress 0 for exiting the program");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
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
            case 0:
            printf("\nExiting the program!!!!!!!");
            exit(0);
            default:
            printf("\nInvalid choice, please try again.");
        }
    }
    return 0;
}
void push()
{
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else
    {
        int data;
        printf("Enter the data to push into stack:");
        scanf("%d",&data);
        new_node->data = data;
        new_node->next = top;
        top = new_node;
        printf("\nElement %d pushed into stack.", data);
    }
}
void pop()
{
    if(top == NULL)
    {
        printf("\nStack is empty, cannot pop an element.");
        return;
    }
    else
    {
        struct node* temp = top;
        int popped_data = top->data;
        top = top->next;
        free(temp);
        printf("\nElement %d popped from stack.", popped_data);
    }
}
void peek()
{
    if(top == NULL)
    {
        printf("\nStack is empty, no top element.");
        return;
    }
    else
    {
        printf("\nTop element of stack is: %d", top->data);
    }
}
void display()
{
    if(top == NULL)
    {
        printf("\nStack is empty, no elements to display.");
        return;
    }
    else
    {
        struct node* current = top;
        printf("\nStack elements are:\n");
        while(current != NULL)
        {
            printf("%d\n", current->data);
            current = current->next;
        }
    }
}