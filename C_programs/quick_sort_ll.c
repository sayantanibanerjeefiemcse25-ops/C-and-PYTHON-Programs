#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};  
void quick_sort(struct node** head_ref);
struct node* partition(struct node* head, struct node* end, struct node** new_head, struct node** new_end);
int main()
{
    struct node* head=NULL;
    struct node* second=NULL;
    struct node* third=NULL;
    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    head->data=30;
    head->next=second;
    second->data=3;
    second->next=third;
    third->data=4;
    third->next=NULL;
    printf("Linked list before sorting: ");
    struct node* temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    quick_sort(&head);
    printf("\nLinked list after sorting: ");
    temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    return 0;
}
void quick_sort(struct node** head_ref)
{
    struct node* head=*head_ref;
    struct node* end=NULL;
    struct node* new_head=NULL;
    struct node* new_end=NULL;
    if(head==NULL || head->next==NULL)
        return;
    struct node* pivot=partition(head,end,&new_head,&new_end);
    if(new_head!=pivot)
    {
        struct node* temp=new_head;
        while(temp->next!=pivot)
            temp=temp->next;
        temp->next=NULL;
        quick_sort(&new_head);
        temp=new_head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=pivot;
    }
    quick_sort(&(pivot->next));
    *head_ref=new_head;
}
struct node* partition(struct node* head, struct node* end, struct node** new_head, struct node** new_end)
{
    struct node* pivot=end;
    struct node* prev=NULL;
    struct node* curr=head;
    struct node* tail=pivot;
    while(curr!=pivot)
    {
        if(curr->data<pivot->data)
        {
            if(*new_head==NULL)
                *new_head=curr;
            prev=curr;
            curr=curr->next;
        }
        else
        {
            if(prev!=NULL)
                prev->next=curr->next;
            struct node* temp=curr->next;
            curr->next=NULL;
            tail->next=curr;
            tail=curr;
            curr=temp;
        }
    }
    if(*new_head==NULL)
        *new_head=pivot;
    *new_end=tail;
    return pivot;
}