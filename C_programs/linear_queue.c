#include<stdio.h>
#include<stdlib.h>  
#define MAX 5
struct queue{
    int items[MAX];
    int front;
    int rear;
};
struct queue q;
void insert();
void delete();
void display();
int main()
{
    q.front=-1;
    q.rear=-1;
    while(1)
    {
        int choice;
        printf("\n\nMENU DRIVEN QUEUE USING ARRAY");
        printf("\nPress 1 for insert an element into queue");
        printf("\nPress 2 for delete an element from queue");
        printf("\nPress 3 for display the queue elements");
        printf("\nPress 0 for exiting the program");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            insert();
            break;
            case 2:
            delete();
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
void insert()
{
    if(q.rear==MAX-1)
    {
        printf("\nQueue is full, Insertion is not possible");
        return;
    }
    else
    {
        int data;
        printf("Enter the data to insert into queue:");
        scanf("%d",&data);
        if(q.front==-1)
            q.front=0;
        q.rear++;
        q.items[q.rear]=data;
        printf("\nElement %d inserted into queue.",data);
    }
}
void delete()
{
    if(q.front==-1 || q.front>q.rear)
    {
        printf("\nQueue is empty, Deletion is not possible");
        return;
    }
    else
    {
        int data=q.items[q.front];
        q.front++;
        printf("\nElement %d deleted from queue.",data);
    }
}
void display()
{
    if(q.front==-1 || q.front>q.rear)
    {
        printf("\nQueue is empty, no elements to display.");
        return;
    }
    else
    {
        printf("\nQueue elements are:\n");
        for(int i=q.front; i<=q.rear; i++)
        {
            printf("%d ", q.items[i]);
        }
        printf("\n");
    }
}   