#include<stdio.h>
#include<stdlib.h> 
struct node{
    int data;
    struct node* next;
};
struct node* last = NULL;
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
        printf("\n\nMENU DRIVEN CIRCULAR LINKED LIST");
        printf("\nPress 1 for append a node ");
        printf("\nPress 2 for add a node at begin");
        printf("\nPress 3 for add after a node ");
        printf("\nPress 4 for add before a node ");
        printf("\nPress 5 for delete from first node");
        printf("\nPress 6 for delete from last node");  
        printf("\nPress 7 for delete after a node");
        printf("\nPress 8 for delete before a node");
        printf("\nPress 9 for display the circular linked list");
        printf("\nPress 10 for clear the circular linked list");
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
            printf("\nExiting the program!!!!!!!");
            exit(0);
            default:
            printf("\nEnter valid choice!!!!");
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
        if(last == NULL)
        {
            new_node->next = new_node; // Point to itself
            last = new_node;
        }
        else
        {
            new_node->next = last->next; // Point to first node
            last->next = new_node; // Link last node to new node
            last = new_node; // Update last to new node
        }
        printf("\nNode with data %d appended to the circular linked list.", data);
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
        if(last == NULL)
        {
            new_node->next = new_node; // Point to itself
            last = new_node;
        }
        else
        {
            new_node->next = last->next; // Point to first node
            last->next = new_node; // Link last node to new node
        }
        printf("\nNode with data %d added at the beginning of the circular linked list.", data);
    }
}
void add_after()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, cannot add after a node.");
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
        struct node* current = last->next; // Start from first node
        do
        {
            if(current->data == key)
            {
                new_node->next = current->next;
                current->next = new_node;
                if(current == last) // Update last if we added after the last node
                    last = new_node;
                printf("\nElement %d found. New element %d inserted after it.", key, data);
                return;
            }
            current = current->next;
        } while(current != last->next); // Loop until we come back to the first node
        printf("\nElement %d not found in the circular linked list. New element %d not inserted.", key, data);
    }
}
void add_before()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, cannot add before a node.");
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
        struct node* current = last->next; // Start from first node
        struct node* prev = last; // Previous node starts as last
        do
        {
            if(current->data == key)
            {
                new_node->next = current;
                prev->next = new_node;
                if(current == last->next) // Update last if we added before the first node
                    last = new_node;
                printf("\nElement %d found. New element %d inserted before it.", key, data);
                return;
            }
            prev = current;
            current = current->next;
        } while(current != last->next); // Loop until we come back to the first node
        printf("\nElement %d not found in the circular linked list. New element %d not inserted.", key, data);
    }
}
void delete_begin()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, deletion is not possible.");
        return;
    }
    struct node* temp = last->next; // First node
    if(last == temp) // Only one node
    {
        last = NULL;
    }
    else
    {
        last->next = temp->next; // Link last to second node
    }
    printf("\nDeleted value is %d", temp->data);
    free(temp);
}
void delete_end()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, deletion is not possible.");
        return;
    }
    struct node* temp = last->next; // First node
    if(last == temp) // Only one node
    {
        last = NULL;
        printf("\nDeleted value is %d", temp->data);
        free(temp);
        return;
    }
    struct node* current = temp;
    while(current->next != last) // Find the second last node
    {
        current = current->next;
    }
    current->next = last->next; // Link second last to first node
    printf("\nDeleted value is %d", last->data);
    free(last);
    last = current; // Update last to second last node
}
void delete_after()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, deletion is not possible.");
        return;
    }
    int key;
    printf("\nEnter the element after which to delete: ");
    scanf("%d", &key);
    struct node* current = last->next; // Start from first node
    do
    {
        if(current->data == key)
        {
            struct node* temp = current->next;
            if(temp == last) // If we are deleting the last node
            {
                current->next = temp->next; // Link to first node
                printf("\nDeleted value is %d", temp->data);
                free(temp);
                last = current; // Update last to current
                return;
            }
            else
            {
                current->next = temp->next; // Link to the node after temp
                printf("\nDeleted value is %d", temp->data);
                free(temp);
                return;
            }
        }
        current = current->next;
    } while(current != last->next); // Loop until we come back to the first node
    printf("\nElement %d not found in the circular linked list. No deletion performed.", key);
}
void delete_before()
{
    if(last == NULL || last->next == last)
    {
        printf("\nCircular linked list is empty or has only one node. Deletion is not possible.");
        return;
    }
    int key;
    printf("\nEnter the element to search: ");
    scanf("%d", &key);
    struct node* current = last->next; // Start from first node
    struct node* prev = last; // Previous node starts as last
    struct node* prev_prev = NULL; // Node before previous
    do
    {
        if(current->data == key)
        {
            if(prev_prev == NULL) // Deleting before the first node
            {
                printf("\nNo node exists before the first node. Deletion is not possible.");
                return;
            }
            else
            {
                prev_prev->next = current; // Link prev_prev to current
                printf("\nDeleted value is %d", prev->data);
                free(prev);
                return;
            }
        }
        prev_prev = prev;
        prev = current;
        current = current->next;
    } while(current != last->next); // Loop until we come back to the first node
    printf("\nElement %d not found in the circular linked list. No deletion performed.", key);
}
void display()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is empty, no elements to display.");
        return;
    }
    struct node* current = last->next; // Start from first node
    printf("\nCircular linked list elements are: ");
    do
    {
        printf("%d ", current->data);
        current = current->next;
    } while(current != last->next); // Loop until we come back to the first node
}
void clear()
{
    if(last == NULL)
    {
        printf("\nCircular linked list is already empty.");
        return;
    }
    struct node* current = last->next; // Start from first node
    struct node* temp;
    do
    {
        temp = current;
        current = current->next;
        free(temp);
    } while(current != last->next); // Loop until we come back to the first node
    last = NULL; // Reset last to NULL
    printf("\nCircular linked list cleared.");
}