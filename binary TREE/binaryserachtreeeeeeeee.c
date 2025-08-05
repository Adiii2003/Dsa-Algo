
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *MakeNode(int k)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->left=NULL;
    p->right=NULL;
    p->data=k;
}
struct node * BSTInsert(struct node *T,int key)
{
    if(T==NULL)
    {
        T=MakeNode(key);
    }
    else
    {
        if(key<T->data)
        {
            T->left=BSTInsert(T->left,key);
        }
        else
        {
            T->right=BSTInsert(T->right,key);
        }
    }
    return T;
}
void InOrder(struct node *T)
{
    if(T!=NULL)
    {
        InOrder(T->left);
        printf("%d\t",T->data);
        InOrder(T->right);
    }
}
/*void postOrder(struct node *T)
{
    if(T!=NULL)
    {
        postOrder(T->left);

        postOrder(T->right);
        printf("%d\t",T->data);
    }
}*/
int main()
{
    struct node *root=NULL;
    root=BSTInsert(root,100);
    root=BSTInsert(root,120);
    root=BSTInsert(root,10);
    root=BSTInsert(root,20);
    root=BSTInsert(root,40);
    root=BSTInsert(root,60);
    root=BSTInsert(root,80);
    root=BSTInsert(root,25);
   root= BSTInsert(root,12);
    InOrder(root);
    printf("\n\n");
   // postOrder(root);
}
