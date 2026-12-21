#include<stdio.h>
#include<stdlib.h> 
struct node{
    int data;
    struct node* next;
};
struct node* front = NULL;
struct node* rear = NULL;
void enqueue();
void dequeue();
void display();
int main()
{
    while(1)
    {
        int choice;
        printf("\n\nMENU DRIVEN QUEUE USING LINKED LIST");
        printf("\nPress 1 for enqueue an element into queue");
        printf("\nPress 2 for dequeue an element from queue");
        printf("\nPress 3 for display the queue elements");
        printf("\nPress 0 for exiting the program");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            enqueue();
            break;
            case 2:
            dequeue();
            break;
            case 3:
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
void enqueue()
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
        printf("Enter the data to enqueue into queue:");
        scanf("%d",&data);
        new_node->data = data;
        new_node->next = NULL;
        if(rear == NULL)
        {
            front = rear = new_node;
            return;
        }
        rear->next = new_node;
        rear = new_node;
    }
}
void dequeue()
{
    if(front == NULL)
    {
        printf("\nQueue is empty, Deletion is not possible");
        return;
    }
    else
    {
        struct node* temp = front;
        front = front->next;
        if(front == NULL)
            rear = NULL;
        free(temp);
    }
}
void display()
{
    if(front == NULL)
    {
        printf("\nQueue is empty, no elements to display.");
        return;
    }
    else
    {
        struct node* current = front;
        printf("\nQueue elements are: ");
        while(current != NULL)
        {
            printf("%d ", current->data);
            current = current->next;
        }
    }
}