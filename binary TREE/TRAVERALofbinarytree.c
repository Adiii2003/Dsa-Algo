#include<stdio.h>
struct node
{
    int data;
    struct node * left;
    struct node * right;
};
struct node *makenode(int x)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->data=x;
    p->left=NULL;
    p->right=NULL;
    return p;
}
/***************************************************/
void preordertraversal(struct node *root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
    preordertraversal(root->left);
    preordertraversal(root->right);
    }
}
/***************************************************/
void inordertraversal(struct node *root)
{
      if(root!=NULL)
     {
     inordertraversal(root->left);
     printf("%d ",root->data);
     inordertraversal(root->right);
     }
}
/***************************************************/
void postordertraversal(struct node *root)
{
    if(root!=NULL)
   {
        postordertraversal(root->left);
    postordertraversal(root->right);
    printf("%d ",root->data);
   }
}
/***************************************************/
int main()
{
    struct node *root=NULL;
    root=makenode(1);
    root->left=makenode(2);
    root->right=makenode(5);
    root->left->left=makenode(3);
    root->left->right=makenode(4);
    root->right->right=makenode(6);
    preordertraversal(root);
    printf("\n\n");
    inordertraversal(root);
    printf("\n\n");
    postordertraversal(root);
    printf("\n\n");
}
