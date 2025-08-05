#include<stdio.h>
#include<stdlib.h>

struct node
{
    char ch;
    int  data;

    struct node *left;
    struct node *right;
    struct node *next;

};

struct node* makenode()
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));

    p->right=NULL;
    p->left=NULL;

    return p;
}
/********************************************************************/
struct node* hoffmanncode(int *f,char *c,int n)
{
    int i=0;
    struct node *x,*y,*z,*start=NULL,*start1=NULL;
    for(i=0; i<n-1; i++)
    {
        x=makenode();
        x->data=f[i];
        x->ch=c[i];
        x->next=start;   //insert beg
        start=x;

    }
    for(i=1; i<n;i++)
    {
        x=start;
        start=start->next;

        y=start;
        start=start->next;
        z=makenode();
        z->data=x->data+y->data;
        z->left=x;
        z->right=y;
        z->next=start1;
        start1=z;
    }
    return start1;


}
/*******************************************************************/
/**********************************************************************/
/*************************************************************/
 void preordertraversal(struct node *t)
{
    if(t!=NULL)
    {
         printf("%d",t->data);
        printf("%c",t->ch);
        preordertraversal(t->left);
        preordertraversal(t->right);
    }
}
/**************************************************************/
void inordertraversal(struct node *t)
{
    if(t!=NULL)
    {

        inordertraversal(t->left);
         printf("%d",t->data);
        printf("%c",t->ch);
        inordertraversal(t->right);
    }
}
/****************************************************************/
 void postordertraversal(struct node *t)
{
    if(t!=NULL)
    {

        postordertraversal(t->left);

        postordertraversal(t->right);
        printf("%d",t->data);
        printf("%c",t->ch);
    }
}
/*****************************************************************/
int main()
{
    char ch[90]={'c','d','e','b','a'};
    int a[100]={10,10,20,30,40};



    struct  node *t;
    t=hoffmanncode(a,ch,5);
    printf("preorder\n\n");
    preordertraversal(t);

    printf("inorder\n\n");
    inordertraversal(t);
    printf("postorder\n\n");
    postordertraversal(t);



    return 0;
}

