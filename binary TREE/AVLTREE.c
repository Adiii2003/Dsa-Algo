#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;


    int h;
};
/********************************************************************************************/

struct node *MakeNode(int k)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->left=NULL;
    p->right=NULL;

    p->h=0;
    p->data=k;
    return p;
}

/********************************************************************************************/

/********************************************************************************************/
void InOrder(struct node *T)
{
    if(T!=NULL)
    {
        InOrder(T->left);
        printf("%d\t",T->data);
        InOrder(T->right);
    }
}
/*****************************************************************************/
/********************************************************************************************/
int height(struct node *t)
{
    int hl=0,hr=0;
    if(t->left==NULL)
        hl=0;
    else
        hl=1+t->left->h;

    if(t->right==NULL)
        hr=0;
    else
        hr=1+t->right->h;
    return ((hl>hr)?hl:hr);
}
/********************************************************************************************/
int balancefactor(struct node *t)
{
    int hl,hr;
    if(t->left==NULL)
        hl=0;
    else
        hl=1+t->left->h;

    if(t->right==NULL)
        hr=0;
    else
        hr=1+t->right->h;

    return hl-hr;
}
/********************************************************************************************/

/********************************************************************************************/
struct node *rotateleft(struct node *x)
{

    struct node *y,*z;
    y=x->right;
    z=y->left;
    y->left=x;
    x->right=z;
     x->h=height(x);
     y->h=height(y);
    return y;

}
/********************************************************************************************/
struct node *rotateright(struct node *x)
{

    struct node *y,*z;
    y=x->left;
    z=y->right;
    y->right=x;
    x->left=z;
     x->h=height(x);
     y->h=height(y);
    return y;

}
/********************************************************************************************/
struct node *LL(struct node *x)
{
    struct node *y;
    y=rotateright(x);
    return y;
}
/********************************************************************************************/
struct node *RR(struct node *x)
{
    struct node *y;
    y=rotateleft(x);
    return y;
}
/********************************************************************************************/
struct node *LRrotatation(struct node *x)
{
    struct node *y,*z;
    y=rotateleft(x);
    x->left=z;
    z=rotateright(x);
    return z;

}
/********************************************************************************************/
struct node *RLrotatation(struct node *x)
{
    struct node *y,*z;
    y=rotateright(x);
    x->left=z;
    z=rotateleft(x);
    return z;

}

/********************************************************************************************/
struct node * AVLInsert(struct node *t,int x)
{


    if(t==NULL)
        t=MakeNode(x);
    else
    {

        if(x<t->data)
        {
            t->left=AVLInsert(t->left,x);
            if(balancefactor(t)==2)
            {
                if(x < t->left->data)
                    t=LL(t);
                else
                    t=LRrotatation(t);
            }
        }

        else
        {

            t->right=AVLInsert(t->right,x);
            if(balancefactor(t)==-2)
            {
                if(x < t->right->data)
                    t=RR(t);
                else
                    t=RLrotatation(t);
            }
        }

    }
    t->h=height(t);
    return t;

}

/********************************************************************************************/
struct node * bstminimum(struct node *t)
{
    while(t->left!=NULL)
    {
        t=t->left;
    }
    return t;
}
/********************************************************************************************/
struct node * bstmaximum(struct node *t)
{
    while(t->right!=NULL)
    {
        t=t->right;
    }
    return t;
}

/********************************************************************************************/


/**********************************************************************************************/
int main()
{
    struct node *root=NULL;
    root=AVLInsert(root,3);
    root=AVLInsert(root,4);
    root=AVLInsert(root,1);

    root=AVLInsert(root,9);
    root=AVLInsert(root,5);
    root=AVLInsert(root,10);

    root=AVLInsert(root,11);

    root=AVLInsert(root,8);
    root=AVLInsert(root,12);
    root=AVLInsert(root,6);

    root=AVLInsert(root,7);

    root=AVLInsert(root,2);




    InOrder(root);
    // printf("\n\n\n");
    /* i=bstminimum(root);
     printf("the minimum is:%d ",i->data);
     printf("\n\n\n");
     q=bstmaximum(root);
     printf("the maximum is:%d ",q->data);
     printf("\n\n\n");*/


    // printf("the search element addresss is:%d ",p->data);






    return 0;
}

