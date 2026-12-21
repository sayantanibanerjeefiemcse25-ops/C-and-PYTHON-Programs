#include<stdio.h>
#include<stdlib.h> 
struct node{
    int data;
    struct node* next;
    struct node* prev;
};
struct node* head = NULL;
void append();
void add_begin();
void add_after();
void add_before();
void delete_begin();
void delete_end();
void delete_after();
void delete_before();
void display();
void clear();
int main()
{
    while(1)
    {
        int choice;
        printf("\n\nMENU DRIVEN DOUBLY LINKED LIST");
        printf("\nPress 1 for append a node ");
        printf("\nPress 2 for add a node at begin");
        printf("\nPress 3 for add after a node ");
        printf("\nPress 4 for add before a node ");
        printf("\nPress 5 for delete from first node");
        printf("\nPress 6 for delete from last node");  
        printf("\nPress 7 for delete after a node");
        printf("\nPress 8 for delete before a node");
        printf("\nPress 9 for display the doubly linked list");
        printf("\nPress 10 for clear the doubly linked list");
        printf("\nPress 0 for exiting the program");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1 :
            append();
            break;
            case 2:
            add_begin();
            break;
            case 3:
            add_after();
            break;
            case 4:
            add_before();
            break;
            case 5:
            delete_begin();
            break;
            case 6:
            delete_end();
            break;
            case 7:
            delete_after();
            break;
            case 8:
            delete_before();
            break;
            case 9:
            display();
            break;
            case 10:
            clear();
            break;
            case 0:
            exit(0);
            default:
            printf("\nInvalid choice. Please try again.");
        }
    }
    return 0;
}
void append()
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
        printf("Enter the data in the new node:");
        scanf("%d",&data);
        new_node->data = data;
        new_node->next = NULL;
        new_node->prev = NULL;
        if(head == NULL)
        {
            head = new_node;
        }
        else
        {
            struct node* temp = head;
            while(temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = new_node;
            new_node->prev = temp;
        }
        printf("\nNode with data %d appended to the doubly linked list.", data);
    }
}
void add_begin()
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
        printf("Enter the data in the new node:");
        scanf("%d",&data);
        new_node->data = data;
        new_node->next = head;
        new_node->prev = NULL;
        if(head != NULL)
        {
            head->prev = new_node;
        }
        head = new_node;
        printf("\nNode with data %d added at the beginning of the doubly linked list.", data);
    }
}
void add_after()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, cannot add after a node.");
        return;
    }
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else
    {
        int data, key;
        printf("Enter the element to search: ");
        scanf("%d", &key);
        printf("Enter the data for the new node to insert: ");
        scanf("%d", &data);
        new_node->data = data;
        struct node* current = head;
        while(current != NULL)
        {
            if(current->data == key)
            {
                new_node->next = current->next;
                new_node->prev = current;
                if(current->next != NULL)
                {
                    current->next->prev = new_node;
                }
                current->next = new_node;
                printf("\nElement %d found. New element %d inserted after it.", key, data);
                return;
            }
            current = current->next;
        }
        printf("\nElement %d not found in the doubly linked list. New element %d not inserted.", key, data);
    }
}
void add_before()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, cannot add before a node.");
        return;
    }
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else
    {
        int data, key;
        printf("Enter the element to search: ");
        scanf("%d", &key);
        printf("Enter the data for the new node to insert: ");
        scanf("%d", &data);
        new_node->data = data;
        struct node* current = head;
        while(current != NULL)
        {
            if(current->data == key)
            {
                new_node->next = current;
                new_node->prev = current->prev;
                if(current->prev != NULL)
                {
                    current->prev->next = new_node;
                }
                else
                {
                    head = new_node; // Update head if inserting before the first node
                }
                current->prev = new_node;
                printf("\nElement %d found. New element %d inserted before it.", key, data);
                return;
            }
            current = current->next;
        }
        printf("\nElement %d not found in the doubly linked list. New element %d not inserted.", key, data);
    }
}
void delete_begin()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, deletion is not possible.");
        return;
    }
    struct node* temp = head;
    head = head->next;
    if(head != NULL)
    {
        head->prev = NULL;
    }
    printf("\nDeleted value is %d", temp->data);
    free(temp);
}
void delete_end()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, deletion is not possible.");
        return;
    }
    struct node* temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    if(temp->prev != NULL)
    {
        temp->prev->next = NULL;
    }
    else
    {
        head = NULL; // List becomes empty
    }
    printf("\nDeleted value is %d", temp->data);
    free(temp);
}
void delete_after()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, deletion is not possible.");
        return;
    }
    int key;
    printf("\nEnter the element after which to delete: ");
    scanf("%d", &key);
    struct node* current = head;
    while(current != NULL)
    {
        if(current->data == key)
        {
            struct node* temp = current->next;
            if(temp == NULL)
            {
                printf("\nNo node exists after the element %d. Deletion is not possible.", key);
                return;
            }
            current->next = temp->next;
            if(temp->next != NULL)
            {
                temp->next->prev = current;
            }
            printf("\nDeleted value is %d", temp->data);
            free(temp);
            return;
        }
        current = current->next;
    }
    printf("\nElement %d not found in the doubly linked list. No deletion performed.", key);
}
void delete_before()
{
    if(head == NULL || head->next == NULL)
    {
        printf("\nDoubly linked list is empty or has only one node. Deletion is not possible.");
        return;
    }
    int key;
    printf("\nEnter the element before which to delete: ");
    scanf("%d", &key);
    struct node* current = head;
    while(current != NULL)
    {
        if(current->data == key)
        {
            struct node* temp = current->prev;
            if(temp == NULL)
            {
                printf("\nNo node exists before the element %d. Deletion is not possible.", key);
                return;
            }
            if(temp->prev != NULL)
            {
                temp->prev->next = current;
            }
            else
            {
                head = current; // Update head if deleting the first node
            }
            current->prev = temp->prev;
            printf("\nDeleted value is %d", temp->data);
            free(temp);
            return;
        }
        current = current->next;
    }
    printf("\nElement %d not found in the doubly linked list. No deletion performed.", key);
}
void display()
{
    if(head == NULL)
    {
        printf("\nDoubly linked list is empty, no elements to display.");
        return;
    }
    struct node* current = head;
    printf("\nDoubly linked list elements are: ");
    while(current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }
}
void clear()
{
    struct node* current = head;
    struct node* next_node;
    while(current != NULL)
    {
        next_node = current->next;
        free(current);
        current = next_node;
    }
    head = NULL;
    printf("\nDoubly linked list cleared.");
}