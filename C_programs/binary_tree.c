#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* lchild;
    struct node* rchild;
};
struct node* root;
struct node*  insert();
void pre_order(struct node* root);
void in_order(struct node* root);
void post_order(struct node* root);
int main()
{
    for(;;)
    {
        printf("\n\nMENU DRIVEN BINARY TREE");
        printf("\nPress 1 for insert a node ");
        printf("\nPress 2 for pre-order traversal");
        printf("\nPress 3 for in-order traversal");
        printf("\nPress 4 for post-order traversal");
        printf("\nPress 0 for exiting the program");
        int choice;
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1 :
                root=insert();
                break;
            case 2:
                pre_order(root);
                break;
            case 3:
                in_order(root);
                break;
            case 4:
                post_order(root);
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
struct node* insert()
{
    struct node* new_node=(struct node*)malloc(sizeof(struct node));
    if(new_node==NULL)
    {
        printf("\nDynamic Memory Allocation fails!!");
        return NULL;
    }
    else
    {
        int data;
        printf("Enter the data in the new node:");
        scanf("%d",&data);
        new_node->data=data;
        new_node->lchild=NULL;
        new_node->rchild=NULL;
        char choice;
        printf("\nDo you want to add left child of %d? (y/n): ", data);
        scanf(" %c", &choice);
        if(choice=='y' || choice=='Y')
            new_node->lchild=insert();
        printf("\nDo you want to add right child of %d? (y/n): ", data);
        scanf(" %c", &choice);
        if(choice=='y' || choice=='Y')
            new_node->rchild=insert();
    }
    return new_node;
}
void pre_order(struct node* root)
{
    if(root==NULL)
    {
        printf("\nTree is empty, please insert a node first.");
        return;
    }
        printf("%d ",root->data);
        if(root->lchild!=NULL)
        {
            pre_order(root->lchild);
        }
        if(root->rchild!=NULL)
        {
            pre_order(root->rchild);
        }       
}
void in_order(struct node* root)
{
    if(root==NULL)
    {
        printf("\nTree is empty, please insert a node first.");
        return;
    }
    if(root->lchild!=NULL)
    {
        in_order(root->lchild);
    }
    printf("%d ",root->data);
    if (root->rchild!=NULL)
    {
        in_order(root->rchild);
    }
}
void post_order(struct node* root)
{
    if(root==NULL)
    {
        printf("\nTree is empty, please insert a node first.");
        return;
    }
    if(root->lchild!=NULL)
    {
        post_order(root->lchild);
    }
    if(root->rchild!=NULL)
    {
        post_order(root->rchild);
    }
    printf("%d ",root->data);
}
