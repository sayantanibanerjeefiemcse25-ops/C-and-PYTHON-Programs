#include<stdio.h>
#include<stdlib.h>
struct node{
int data ;
struct node* next;
}*start=NULL;
void create();
void insert_begin();
void insert_last();
void insert_after();
void delete_begin();
void delete_last();
void delete_after();
void display();
void reverse();
void print_reverse(struct node* ptr);
void print_sorted(struct node* ptr);
void search();
void search_and_insert();
void insert_before();
void delete_before();
int main()
{
    while(1)
    {
        int choice;
    printf("\n\nMENU DRIVEN LINKED LIST");
printf("\nPress 1 for create a node ");
printf("\n Press 2 for insert a node at begin");
printf("\nPress 3 for insert a node at last ");
printf("\n Press 4 for insert after a node ");
printf("\n Press 5 for delete from first node");
printf("\n Press 6 for delete from last node");
printf("\n Press 7 for delete from after a node");
printf("\n Press 8 for dispaly the linked list");
printf("\n Press 9 for reverse the linked list");
printf("\n Press 10 for print the linked list in reverse order");
printf("\n Press 11 for print the linked list in sorted order");
printf("\n Press 12 for search an element in the linked list");
printf("\n Press 13 for search and insert an element in the linked list");
printf("\n Press 14 for insert before a node");
printf("\n Press 15 for delete before a node");
printf("\n Press 0 for exiting the program");
printf("\n Enter your choice:");
scanf("%d",&choice);
switch(choice)
{
    case 1 :
    create();
    break;
    case 2:
    insert_begin();
    break;
    case 3:
    insert_last();
    break;
    case 4:
    insert_after();
    break;
    case 5:
    delete_begin();
    break;
    case 6:
    delete_last();
    break;
    case 7:
    delete_after();
    break;
    case 8:
    display();
    break;
    case 9:
    reverse();
    break;
    case 10:
    printf("\nLinked list in reverse order:");
    print_reverse(start);
    break;
    case 11:
    printf("\nLinked list in sorted order:");
    print_sorted(start);
    break;
    case 12:
    search();
    break;
    case 13:
    search_and_insert();
    break;
    case 14:
    insert_before();
    break;
    case 15:
    delete_before();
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
void create()
{
    struct node*new,*ptr1;
    new=(struct node*)malloc(sizeof(struct node));
    if(new==NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else{
        int data;
        printf("Enter the data in the new node:");
        scanf("%d",&data);
          new->data=data;
          new->next=NULL;
        if(start==NULL)
        {
            start=new;
        }
        else{
            ptr1=start;
            while(ptr1->next!=NULL)
            {
                ptr1=ptr1->next;
            }
            ptr1->next=new;

        }
    }
}
void insert_begin()
{
 int data;
 if(start ==NULL)
 {
    printf("\nList is not found, Insertion is not possible");
    create();
 }
    else{
    struct node*new;
     new=(struct node*)malloc(sizeof(struct node));
    if(new==NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else{
        printf("Enter the data in the new node:");
        scanf("%d",&data);
          new->data=data;
          new->next=NULL;
          new->next= start;
          start=new; 
    }
}
}
void insert_last()
{
  create();
}
void insert_after()
{
 int data,pos,i=1;
 if(start ==NULL)
 {
    printf("\nList is not found, Insertion is not possible");
    return;
 }
    else{
    struct node*new,*ptr1,*ptr2;
     new=(struct node*)malloc(sizeof(struct node));
    if(new==NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else{
        printf("Enter the data in the new node:");
        scanf("%d",&data);
          new->data=data;
          new->next=NULL; 
          ptr2=start;
          printf("\nEnter the inseterd position: ");
          scanf("%d",&pos);
          while(i<pos && ptr2!=NULL) 
          {
            ptr1=ptr2;
            ptr2=ptr2->next;
            i++;
          }
          if(ptr2==NULL && i<pos){
            printf("position is not available");
            return;
          }
          ptr1->next=new;
          new->next=ptr2;
        }  
}
}
void delete_begin()
{
    if(start ==NULL)
 {
    printf("\nList is not found, Deletion is not possible");
    return;
 }
 else{
    struct node*ptr1;
    ptr1=start;
    start->next=start;
    printf("\nDeleted value is %d",ptr1->data);
    free(ptr1);
 }
}
void delete_last()
{
  if(start ==NULL)
 {
    printf("\nList is not found, Deletion is not possible");
    return;   
}
else{
    struct node*ptr1,*ptr2;
    ptr1=start;
while(ptr1->next!=NULL)
          {
            ptr2=ptr1;
            ptr1=ptr1->next;
          }
ptr2->next=NULL;
printf("\nDeleted value is %d",ptr1->data);
          free(ptr1);
}
}
void delete_after()
{
    int pos,i=1;
  if(start ==NULL)
 {
    printf("\nList is not found, Deletion is not possible");
    return;   
}
else{
  printf("\nEnter the position of delete node:");
    scanf("%d",&pos);
    struct node*temp,*ptr1,*ptr2;
    temp=start;
    while(i<pos && temp!= NULL)
          {
            ptr1=temp;
            temp=temp->next;
            i++;
          }
          if(temp==NULL || temp->next==NULL)
          {
            printf("Position is not available");
            return;
          }
    ptr2=temp->next;
    ptr1->next=ptr2;
    printf("\nDeleted value is %d",temp->data); 
    free(temp);  
}
        } 
void display(){
 if(start ==NULL)
 {
    printf("\nList is not exist!!!");
    return;   
}
    else{
        struct node*ptr1;
    ptr1=start;
    while(ptr1!=NULL)
    {
    printf("\t%d",ptr1->data);
    ptr1=ptr1->next;
    }
    }
}
void reverse()
{
    if(start ==NULL)
 {
    printf("\nList is not exist!!!");
    return;   
}
    else{
        struct node*prev=NULL,*current=start,*next=NULL;
        while(current!=NULL)
        {
            next=current->next;
            current->next=prev;
            prev=current;
            current=next;
        }
        start=prev;
        printf("\nLinked list reversed successfully.");
    }
}
void print_reverse(struct node* ptr)
{
    ptr = start;
    if(ptr == NULL)
    {
        printf("\nList is not exist!!!");
        return;

    }
    print_reverse(ptr->next);
    printf("\t%d", ptr->data);
}
void print_sorted(struct node* ptr)
{
    ptr = start;
    if(ptr == NULL)
        return;
    struct node* current = ptr;
    struct node* next_node = NULL;
    int temp;

    // Bubble sort algorithm to sort the linked list
    while(current != NULL)
    {
        next_node = current->next;
        while(next_node != NULL)
        {
            if(current->data > next_node->data)
            {
                // Swap data
                temp = current->data;
                current->data = next_node->data;
                next_node->data = temp;
            }
            next_node = next_node->next;
        }
        current = current->next;
    }

    // Display the sorted linked list
    display();
}
void search()
{
    if(start == NULL)
    {
        printf("\nList is not exist!!!");
        return;
    }
    int key, position = 1;
    struct node* current = start;
    printf("\nEnter the element to search: ");
    scanf("%d", &key);
    while(current != NULL)
    {
        if(current->data == key)
        {
            printf("\nElement %d found at position %d.", key, position);
            return;
        }
        current = current->next;
        position++;
    }
    printf("\nElement %d not found in the list.", key);
}
void search_and_insert()
{
    if(start == NULL)
    {
        printf("\nList is not exist!!!");
        return;
    }
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else{
        int key, data;
        struct node* current = start;
        printf("\nEnter the element to search: ");
        scanf("%d", &key);
        printf("Enter the data for the new node to insert: ");
        scanf("%d", &data);
        new_node->data = data;
        new_node->next = NULL;
        while(current != NULL)
        {
            if(current->data == key)
            {
                new_node->next = current->next;
                current->next = new_node;
                printf("\nElement %d found. New element %d inserted after it.", key, data);
                return;
            }
            current = current->next;
        }
        printf("\nElement %d not found in the list. New element %d not inserted.", key, data);
    }
}
void insert_before()
{
    if(start == NULL)
    {
        printf("\nList is not exist!!!");
        return;
    }
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return;
    }
    else{
        int key, data;
        struct node* current = start;
        struct node* prev = NULL;
        printf("\nEnter the element to search: ");
        scanf("%d", &key);
        printf("Enter the data for the new node to insert: ");
        scanf("%d", &data);
        new_node->data = data;
        new_node->next = NULL;

        while(current != NULL)
        {
            if(current->data == key)
            {
                if(prev == NULL) // Inserting before the first node
                {
                    new_node->next = start;
                    start = new_node;
                }
                else
                {
                    prev->next = new_node;
                    new_node->next = current;
                }
                printf("\nElement %d found. New element %d inserted before it.", key, data);
                return;
            }
            prev = current;
            current = current->next;
        }
        printf("\nElement %d not found in the list. New element %d not inserted.", key, data);
    }
}
void delete_before()
{
    if(start == NULL || start->next == NULL)
    {
        printf("\nList is not exist or has only one node. Deletion is not possible.");
        return;
    }
    int key;
    struct node* current = start;
    struct node* prev = NULL;
    struct node* prev_prev = NULL;

    printf("\nEnter the element to search: ");
    scanf("%d", &key);

    while(current != NULL)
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
                prev_prev->next = current;
                printf("\nDeleted value is %d", prev->data);
                free(prev);
                return;
            }
        }
        prev_prev = prev;
        prev = current;
        current = current->next;
    }
    printf("\nElement %d not found in the list. No deletion performed.", key);
}
void delete_after()
{
  if(start ==NULL)
 {
    printf("\nList is not found, Deletion is not possible");
    return;   
}
else{
    int key;
  printf("\nEnter the element after which to delete: ");
    scanf("%d", &key);
    struct node*temp,*ptr1,*ptr2;
    temp=start;
    while(temp!= NULL && temp->data != key)
          {
            ptr1=temp;
            temp=temp->next;
          }

          if(temp==NULL || temp->next==NULL)
          {
            printf("Position is not available");
            return;
          }
        }
}


    

        

   