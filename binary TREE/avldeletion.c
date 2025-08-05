#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data,h;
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
    p->h = 0;
    return p;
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
/********************************************************************************************/
void freenode(struct node *p)
{
    free(p);
}
/********************************************************************************************/

struct node *RotateLeft(struct node *x)
{
    struct node *y,*z;
    y = x->right;
    z = y->left;
    y->left = x;
    x->right = z;
     x->h = Height(x);
   y->h = Height(y);
    return y;
}

struct node *RotateRight(struct node *x)
{
    struct node *y,*z;
    y = x->left;
    z = y->right;
    y->right = x;
    x->left = z;
     x->h = Height(x);
   y->h = Height(y);
    return y;
}

struct node *LL(struct node *T)
{
    struct node *NewRoot;
    NewRoot = RotateRight(T);
    return NewRoot;
}

struct node *RR(struct node *T)
{
    struct node *NewRoot;
    NewRoot = RotateLeft(T);
    return NewRoot;
}

struct node *LR(struct node *x)
{
    struct node *y,*z,*NewRoot;
    y = x->left;
    z = RotateLeft(y);
    x->left = z;
    NewRoot = RotateRight(x);
    return NewRoot;
}

struct node *RL(struct node *x)
{
    struct node *y,*z,*NewRoot;
    y = x->right;
    z = RotateRight(y);
    x->right = z;
    NewRoot = RotateLeft(x);
    return NewRoot;
}

int Height(struct node *T)
{
    int hl,hr;
    if(T == NULL)
        return 0;
    if(T->left == NULL)
        hl = 0;
    else
        hl = 1 + T->left->h;

    if(T->right == NULL)
        hr = 0;
    else
        hr = 1 + T->right->h;

    return hl>hr?hl:hr;
}

int BalancedFactor(struct node *T)
{
    int hl,hr;
    if(T == NULL)
        return 0;
    if(T->left == NULL)
        hl = 0;
    else
        hl = 1 + T->left->h;

    if(T->right == NULL)
        hr = 0;
    else
        hr = 1 + T->right->h;

    return hl-hr;
}

struct node *AVLInsert(struct node *T, int x)
{
    if(T == NULL)
        T = MakeNode(x);
    else
    {
        if(x < T->data)
        {
            T->left = AVLInsert(T->left,x);
            if(BalancedFactor(T) == 2)
            {
                if(x < T->left->data)
                    T = LL(T);
                else
                    T = LR(T);
            }
        }
        else
        {
            T->right = AVLInsert(T->right,x);
            if(BalancedFactor(T) == -2)
            {
                if(x > T->right->data)
                    T = RR(T);
                else
                    T = RL(T);
            }
        }
    }
    T->h = Height(T);
    return T;
}
/*******************************bstttttttttttttttttttttttttttttttttttttt************************************************/
/********************************************************************************************/
struct node * bstsearch(struct node *t,int key)
{
    if(t!=NULL)
    {
        if(key==t->data)
            return t;
        else
        {
            if(key<t->data)
                return bstsearch(t->left,key);
            else
                return bstsearch(t->right,key);
        }
    }
    return NULL;


}
/********************************************************************************************/
struct node * bstsuccessor(struct node *p)
{
    struct node *q;
    if(p->right!=NULL)
    {
        q=bstminimum(p->right);
        return q;
    }
    else
    {
        q=p->father;
        while(q!=NULL && q->right==p)
        {
            p=q;
            q=q->father;
        }
        return q;
    }
    return NULL;
}

/********************************************************************************************/
struct node * bstpredecessor(struct node *p)
{
    struct node *q;
    if(p->left!=NULL)
    {
        q=bstmaximum(p->left);
        return q;
    }
    else
    {
        q=p->father;
        while(q!=NULL && q->left==p)
        {
            p=q;
            q=q->father;
        }
        return q;
    }

}
/**********************************************************************************************/
int isleft(struct node *p)
{
    struct node *q;
    q=p->father;
    if(q->left==p)
        return 1;
    else
        return 0;
}
/*********************************deletion *************************************************************/
int bstdelete(struct node *p)
{
    struct node *q,*r;
    int x,y;
    if(p->left==NULL && p->right==NULL)  //case 0 child
    {
        q=p->father;
        if(isleft(p))
            q->left=NULL;
        else
            q->right=NULL;

        x=p->data;
        freenode(p);
        return x;
    }
    else if(p->left==NULL || p->right==NULL)  //case 1 child
    {
        q=p->father;
        if(p->left==NULL)
            r=p->right;
        else
            r=p->left;
        if(isleft(p))
        {
            q->left=r;
            r->father=q;
        }
        else
        {
            q->right=r;
            r->father=q;

        }
        x=p->data;
        freenode(p);
        return x;


    }
    else
    {
        x=p->data;
        q=bstsuccessor(p);
        y=bstdelete(q);
        p->data=y;
        return x;
    }
}
/**************************************bstttttttttttttttttttttt********************************************************/
/**********************************avldeletion***************************************/
int avldeletion(struct node *t,int x)
{

    struct node *p;
    if(t->data == x)
    {
        p=bstsearch(t,x);
        int d=bstdelete(p);
        return x;
    }
    else
    {
        if(x < t->data )
        {
            t->left = avldeletion(t->left,x);
            if(BalancedFactor(t) == 2)
            {

            }
        }
    }
}

/********************************avldeletion*****************************************/
int main()
{
    struct node *root=NULL,*p;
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


}

