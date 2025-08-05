#include<stdio.h>
#include<stdlib.h>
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
createtree(struct node **root)
{
    struct  node *p,*q;
    int choice,x;
    if(*root==NULL)
    {
        printf("enter the data of the root node ");
        scanf("%d",&x);
        p = makenode(x);
        *root =p;
        createtree(&(*root));

    }
    else
    {
        printf(" whether the left node of the %d node exist?(1/0)",(*root)->data);
        scanf("%d",&choice);
        if(choice==1)
        {
            printf("enter the left node data:");
            scanf("%d",&x);
            p= makenode(x);
            (*root)->left=p;
            createtree(&p);
        }

        printf(" whether the right node of the %d node exist?(1/0)",(*root)->data);
        scanf("%d",&choice);
        if(choice==1)
        {
            printf("enter the right node data:");
            scanf("%d",&x);
            p= makenode(x);
            (*root)->right=p;
            createtree(&p);
        }
    }

}
/*****************************************************/
int countnode(struct node *t)
{
    if(t==NULL)
        return 0;
    else
    {
        return (1+countnode(t->left)+countnode(t->right));
    }

}
/*****************************************************/
int countleafnode(struct node *t)
{
    if(t==NULL)
        return 0;
    else
    {
        if(t->left==NULL && t->right==NULL)
            return 1;
        else
        return (countleafnode(t->left)+countleafnode(t->right));
    }

}
/**********************************************************/
int countN1node(struct node *t)
{
    if(t==NULL)
        return 0;
    else
    {
        if(t->left!=NULL && t->right!=NULL)
            return (countN1node(t->left)+countN1node(t->right));


        else
          return (1+countN1node(t->left)+countN1node(t->right));
    }

}
/**************************************************************/
int countN2node(struct node *t)
{
    if(t==NULL)
        return 0;
    else
    {
        if(t->left!=NULL && t->right!=NULL)
            return (1+countN2node(t->left)+countN2node(t->right));


        else
           return (countN2node(t->left)+countN2node(t->right));
    }

}
/*****************************************************************/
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
    int x,y,z,c;
    createtree(&root);

    preordertraversal(root);
    printf("\n\n");
    inordertraversal(root);
    printf("\n\n");
    postordertraversal(root);
    printf("\n\n");
    x=countnode(root);
    printf("\n the number of node in tree is:%d",x);
    y=countleafnode(root);
    printf("\n the number of leaf node in tree is:%d",y);
    z=countN1node(root);
    printf("\n the number of N1 node in tree is:%d",z);
    c=countN2node(root);
    printf("\n the number of N2 node in tree is:%d",c);
}

