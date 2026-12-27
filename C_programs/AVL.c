#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    int height;
    struct node* lchild;
    struct node* rchild;
};
int get_height(struct node* n);
int get_balance_factor(struct node* n);
int max(int a,int b);
struct node* right_rotate(struct node* y);
struct node* left_rotate(struct node* x);
struct node* create_node(int data);
struct node* insert(struct node* root,int data);
void inorder_traversal(struct node* root);
void preorder_traversal(struct node* root);
void postorder_traversal(struct node* root);
struct node* search(struct node* root,int data);
struct node* delete_node(struct node* root,int data);
struct node* all_clear(struct node* root);
int main()
{
    struct node* root=NULL;
    int choice,data;
    while(1)
    {
        printf("\n0.Create Node\n1.Insert\n2.Inorder Traversal\n3.Preorder Traversal\n4.Postorder Traversal\n5.Search\n6.Delete\n7.Clear All\n8.Exit");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 0:
                printf("\nEnter the data for the root node:");
                scanf("%d",&data);
                root=create_node(data);
                break;
            case 1:
                printf("\nEnter the data to be inserted:");
                scanf("%d",&data);
                root=insert(root,data);
                break;
            case 2:
                printf("\nInorder Traversal:");
                inorder_traversal(root);
                break;
            case 3:
                printf("\nPreorder Traversal:");
                preorder_traversal(root);
                break;
            case 4:
                printf("\nPostorder Traversal:");
                postorder_traversal(root);
                break;
            case 5:
                printf("\nEnter the data to be searched:");
                scanf("%d",&data);
                if(search(root,data)!=NULL)
                    printf("\nData found in the tree.");
                else
                    printf("\nData not found in the tree.");
                break;
            case 6:
                printf("\nEnter the data to be deleted:");
                scanf("%d",&data);
                root=delete_node(root,data);
                break;
            case 7:
                root=all_clear(root);
                printf("\nAll nodes cleared.");
                break;
            case 8:
            printf("\nExiting the program.");
                exit(0);
            default:
                printf("\nInvalid choice.");
        }
    }
    return 0;

}  
int get_height(struct node* n)
{
    if(n==NULL)
        return 0;
    return n->height;
} 
int get_balance_factor(struct node* n)
{
    if(n==NULL)
        return 0;
    return get_height(n->lchild)-get_height(n->rchild);
}
int max(int a,int b)
{
    return (a>b)?a:b;
}
struct node* right_rotate(struct node* y)
{
    struct node* x=y->lchild;
    struct node* T2=x->rchild;
    x->rchild=y;
    y->lchild=T2;
    y->height=max(get_height(y->lchild),get_height(y->rchild))+1;
    x->height=max(get_height(x->lchild),get_height(x->rchild))+1;
    return x;
}
struct node* left_rotate(struct node* x)
{
    struct node* y=x->rchild;
    struct node* T2=y->lchild;
    y->lchild=x;
    x->rchild=T2;
    x->height=max(get_height(x->lchild),get_height(x->rchild))+1;
    y->height=max(get_height(y->lchild),get_height(y->rchild))+1;
    return y;
}
struct node* create_node(int data)
{
    if(data<0)
    {
        printf("\nNegative data is not allowed.");
        return NULL;
    }
    struct node* root=(struct node*)malloc(sizeof(struct node));
    if(root==NULL)
    {
        printf("\nMemory allocation failed. Retrying...");
        return NULL;
    }
    else
    {
        root->data=data;
        root->height=1;
        root->lchild=NULL;
        root->rchild=NULL;
        printf("\n%d is created as root node successfully.", data);
        return root;
    }
}
struct node* insert(struct node* root,int data)
{
    if(root==NULL)
    {
        printf("\nAVL tree is empty. Creating root node with data %d.", data);
        return create_node(data);
    }
    if(data<root->data)
    {
        if(root->lchild==NULL)
        {
            struct node* new_node=create_node(data);
            if(new_node !=NULL)
            {
                printf("\nInserting %d as left child of %d.", data, root->data);
                root->lchild=new_node;
            }
            else
            {
                printf("\nFailed to insert %d due to memory allocation failure.", data);
                return root;
            }
        }
        else
            root->lchild=insert(root->lchild,data);
    }
    else if(data>root->data)
    {
        if(root->rchild==NULL)
        {
            struct node* new_node=create_node(data);
            if(new_node !=NULL)
            {
                printf("\nInserting %d as right child of %d.", data, root->data);
                root->rchild=new_node;
            }
            else
            {
                printf("\nFailed to insert %d due to memory allocation failure.", data);
                return root;
            }
        }
        else
            root->rchild=insert(root->rchild,data);

    }
    else
    {
        printf("\nDuplicate data %d is not allowed in AVL tree.", data);
        return root;
    }
    root->height=1+max(get_height(root->lchild),get_height(root->rchild));
    int balance=get_balance_factor(root);
    if(balance>1 && data<root->lchild->data)
    {
        printf("\nLeft Left Case: Performing right rotation on %d.", root->data);
        return right_rotate(root);
    }
    else if(balance<-1 && data>root->rchild->data)
    {
        printf("\nRight Right Case: Performing left rotation on %d.", root->data);
        return left_rotate(root);
    }
    else if(balance>1 && data>root->lchild->data)
    {
        printf("\nLeft Right Case: Performing left rotation on %d and then right rotation on %d.", root->lchild->data, root->data);
        root->lchild=left_rotate(root->lchild);
        return right_rotate(root);
    }
    else if(balance<-1 && data<root->rchild->data)
    {
        printf("\nRight Left Case: Performing right rotation on %d and then left rotation on %d.", root->rchild->data, root->data);
        root->rchild=right_rotate(root->rchild);
        return left_rotate(root);
    }
    return root;
}

void inorder_traversal(struct node* root)
{
    if(root!=NULL)
    {
        inorder_traversal(root->lchild);
        printf("\t%d",root->data);
        inorder_traversal(root->rchild);
    }
}
void preorder_traversal(struct node* root)
{
    if(root!=NULL)
    {
        printf("\t%d",root->data);
        preorder_traversal(root->lchild);
        preorder_traversal(root->rchild);
    }
}
void postorder_traversal(struct node* root)
{
    if(root!=NULL)
    {
        postorder_traversal(root->lchild);
        postorder_traversal(root->rchild);
        printf("\t%d",root->data);
    }
}
struct node* search(struct node* root,int data)
{
    if(root==NULL || root->data==data)
        return root;
    if(data<root->data)
        return search(root->lchild,data);
    return search(root->rchild,data);
}
struct node* delete_node(struct node* root,int data)
{
    if(root==NULL)
        return root;
    if(data<root->data)
        root->lchild=delete_node(root->lchild,data);
    else if(data>root->data)
        root->rchild=delete_node(root->rchild,data);
    else
    {
        if(root->lchild==NULL || root->rchild==NULL)
        {
            struct node* temp=root->lchild?root->lchild:root->rchild;
            if(temp==NULL)
            {
                temp=root;
                root=NULL;
            }
            else
                *root=*temp;
            free(temp);
        }
        else
        {
            struct node* temp=root->rchild;
            while(temp->lchild!=NULL)
                temp=temp->lchild;
            root->data=temp->data;
            root->rchild=delete_node(root->rchild,temp->data);
        }
    }
    if(root==NULL)
        return root;
    root->height=1+max(get_height(root->lchild),get_height(root->rchild));
    int balance=get_balance_factor(root);
    if(balance>1 && get_balance_factor(root->lchild)>=0)
    {
        printf("\nLeft Left Case: Performing right rotation on %d.", root->data);
        return right_rotate(root);
    }
    if(balance<-1 && get_balance_factor(root->rchild)<=0)
    {
        printf("\nRight Right Case: Performing left rotation on %d.", root->data);
        return left_rotate(root);
    }
    if(balance>1 && get_balance_factor(root->lchild)<0)
    {
        printf("\nLeft Right Case: Performing left rotation on %d and then right rotation on %d.", root->lchild->data, root->data);
        root->lchild=left_rotate(root->lchild);
        return right_rotate(root);
    }
    if(balance<-1 && get_balance_factor(root->rchild)>0)
    {
        printf("\nRight Left Case: Performing right rotation on %d and then left rotation on %d.", root->rchild->data, root->data);
        root->rchild=right_rotate(root->rchild);
        return left_rotate(root);
    }
    return root;
}
struct node* all_clear(struct node* root)
{
    if(root!=NULL)
    {
        all_clear(root->lchild);
        all_clear(root->rchild);
        free(root);
    }
    return NULL;
}