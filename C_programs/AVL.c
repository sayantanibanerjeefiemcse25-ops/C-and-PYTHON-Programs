#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* lchild;
    struct node* rchild;
};
void pre_order(struct node* root);
void in_order(struct node* root);
void post_order(struct node* root);
struct node* insert();
struct node* delete(struct node* root, int key);
int main()
{
    for(;;)
    {
        printf("\n\nMENU DRIVEN BINARY SEARCH TREE");
        printf("\nPress 1 for insert a node ");
        printf("\nPress 2 for pre-order traversal");
        printf("\nPress 3 for in-order traversal");
        printf("\nPress 4 for post-order traversal");
        printf("\nPress 5 for searching a node");
        printf("\nPress 6 for deleting a node");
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
            case 5:
            {
                int key;
                printf("\nEnter the element to search: ");
                scanf("%d", &key);
                search(root, key);
                break;
            }
            case 6:
            {
                int key;
                printf("\nEnter the element to delete: ");
                scanf("%d", &key);
                root = delete(root, key);
                break;
            }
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
    printf("\nEnter the element to insert: ");
    scanf("%d",&new_node->data);
    new_node->lchild=NULL;
    new_node->rchild=NULL;
    if(root==NULL)
    {
        root=new_node;
        return root;
    }
    struct node* current=root;
    struct node* parent=NULL;
    while(current!=NULL)
    {
        parent=current;
        if(new_node->data<current->data)
            current=current->lchild;
        else if(new_node->data>current->data)
            current=current->rchild;
        else
        {
            printf("\nElement %d already exists in the AVL tree.", new_node->data);
            free(new_node);
            return root;
        }
    }
    if(new_node->data<parent->data)
        parent->lchild=new_node;
    else
        parent->rchild=new_node;
    return root;
}