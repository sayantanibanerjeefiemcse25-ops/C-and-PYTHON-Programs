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
struct node* delete(struct node* root, int key);
void pre_order(struct node* root);
void in_order(struct node* root);
void post_order(struct node* root);
void search(struct node* root, int key);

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
            case 0:
            printf("\nExiting the program!!!!!!!");
            exit(0);
            default:
            printf("\nInvalid choice, please try again.");
        }
    }
    return 0;
}
// Function to insert a new node into the binary search tree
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
        if(root==NULL)
        {
            root=new_node;
        }
        else
        {
            struct node* current=root;
            struct node* parent=NULL;
            while(current!=NULL)
            {
                parent=current;
                if(data<current->data)
                {
                    current=current->lchild;
                }
                else
                {
                    current=current->rchild;
                }
            }
            if(data<parent->data)
            {
                parent->lchild=new_node;
            }
            else
            {
                parent->rchild=new_node;
            }
        }
        return root;
    }       
}
// Function to perform pre-order traversal of the binary search tree
void pre_order(struct node* root)
{
    if(root==NULL)
        return;
    printf("%d ",root->data);
    pre_order(root->lchild);
    pre_order(root->rchild);
}
// Function to perform in-order traversal of the binary search tree
void in_order(struct node* root)
{
    if(root==NULL)
        return;
    in_order(root->lchild);
    printf("%d ",root->data);
    in_order(root->rchild);
}
// Function to perform post-order traversal of the binary search tree
void post_order(struct node* root)
{
    if(root==NULL)
        return;
    post_order(root->lchild);
    post_order(root->rchild);
    printf("%d ",root->data);
}
// Function to search for a node in the binary search tree
void search(struct node* root, int key)
{
    struct node* current = root;
    while(current != NULL)
    {
        if(current->data == key)
        {
            printf("\nElement %d , child of %d found in the binary search tree.", key, current->data);
            return;
        }
        else if(key < current->data)
        {
            current = current->lchild;
        }
        else
        {
            current = current->rchild;
        }
    }
    printf("\nElement %d not found in the binary search tree.", key);
}
// Function to delete a node from the binary search tree
struct node* delete(struct node* root, int key)
{
    if (root == NULL)
    {
        printf("\nElement %d not found in the binary search tree.", key);
        return root;
    }
    if (key < root->data)
    {
        root->lchild = delete(root->lchild, key);
    }
    else if (key > root->data)
    {
        root->rchild = delete(root->rchild, key);
    }
    else
    {
        // Node with only one child or no child
        if (root->lchild == NULL)
        {
            struct node* temp = root->rchild;
            free(root);
            return temp;
        }
        else if (root->rchild == NULL)
        {
            struct node* temp = root->lchild;
            free(root);
            return temp;
        }

        // Node with two children: Get the inorder successor (smallest in the right subtree)
        struct node* temp = root->rchild;
        while (temp && temp->lchild != NULL)
            temp = temp->lchild;

        // Copy the inorder successor's content to this node
        root->data = temp->data;

        // Delete the inorder successor
        root->rchild = delete(root->rchild, temp->data);
    }
    return root;
}