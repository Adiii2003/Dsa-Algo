#include <stdio.h>
#include <stdlib.h> //successor and precedessor///
struct node
{
    int data;
    struct node *left;
    struct node *right;
    struct node *father;
};
/********************************************************************************************/
struct node *MakeNode(int k)
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));
    p->left = NULL;
    p->right = NULL;
    p->father = NULL;
    p->data = k;
}

/********************************************************************************************/
void freenode(struct node *p)
{
    free(p);
}
/********************************************************************************************/
struct node *BSTInsert(struct node *t, int key)
{
    struct node *p, *q, *r;
    r = MakeNode(key);
    p = t;
    q = NULL;
    if (t == NULL)
        t = r;
    else
    {
        while (p != NULL)
        {
            q = p;
            if (key < p->data)
                p = p->left;
            else
                p = p->right;
        }
        if (key < q->data)
            q->left = r;
        else
            q->right = r;

        r->father = q;
        return t;
    }
}
/********************************************************************************************/
struct node *bstminimum(struct node *t)
{
    while (t->left != NULL)
    {
        t = t->left;
    }
    return t;
}
/********************************************************************************************/
struct node *bstmaximum(struct node *t)
{
    while (t->right != NULL)
    {
        t = t->right;
    }
    return t;
}
/********************************************************************************************/
struct node *bstsearch(struct node *t, int key)
{
    if (t != NULL)
    {
        if (key == t->data)
            return t;
        else
        {
            if (key < t->data)
                return bstsearch(t->left, key);
            else
                return bstsearch(t->right, key);
        }
    }
    return NULL;
}
/********************************************************************************************/
struct node *bstsuccessor(struct node *p)
{
    struct node *q;
    if (p->right != NULL)
    {
        q = bstminimum(p->right);
        return q;
    }
    else
    {
        q = p->father;
        while (q != NULL && q->right == p)
        {
            p = q;
            q = q->father;
        }
        return q;
    }
    return NULL;
}
/********************************************************************************************/
void InOrder(struct node *T)
{
    if (T != NULL)
    {
        InOrder(T->left);
        printf("%d\t", T->data);
        InOrder(T->right);
    }
}
/********************************************************************************************/
struct node *bstpredecessor(struct node *p)
{
    struct node *q;
    if (p->left != NULL)
    {
        q = bstmaximum(p->left);
        return q;
    }
    else
    {
        q = p->father;
        while (q != NULL && q->left == p)
        {
            p = q;
            q = q->father;
        }
        return q;
    }
}
/**********************************************************************************************/
int isleft(struct node *p)
{
    struct node *q;
    q = p->father;
    if (q->left == p)
        return 1;
    else
        return 0;
}
/*********************************deletion *************************************************************/
int bstdelete(struct node *p)
{
    struct node *q, *r;
    int x, y;
    if (p->left == NULL && p->right == NULL) // case 0 child
    {
        q = p->father;
        if (isleft(p))
            q->left = NULL;
        else
            q->right = NULL;

        x = p->data;
        freenode(p);
        return x;
    }
    else if (p->left == NULL || p->right == NULL) // case 1 child
    {
        q = p->father;
        if (p->left == NULL)
            r = p->right;
        else
            r = p->left;
        if (isleft(p))
        {
            q->left = r;
            r->father = q;
        }
        else
        {
            q->right = r;
            r->father = q;
        }
        x = p->data;
        freenode(p);
        return x;
    }
    else
    {
        x = p->data;
        q = bstsuccessor(p);
        y = bstdelete(q);
        p->data = y;
        return x;
    }
}
/**********************************************************************************************/
/**********************************************************************************************/
int main()
{
    int x, y, z;
    struct node *root = NULL, *p, *q, *r, *s, *i;
    root = BSTInsert(root, 6);

    root = BSTInsert(root, 5);
    root = BSTInsert(root, 4);
    root = BSTInsert(root, 9);
    root = BSTInsert(root, 13);
    root = BSTInsert(root, 15);
    root = BSTInsert(root, 11);
    root = BSTInsert(root, 10);
    root = BSTInsert(root, 14);
    root = BSTInsert(root, 2);
    root = BSTInsert(root, 1);
    root = BSTInsert(root, 3);
    root = BSTInsert(root, 8);
    root = BSTInsert(root, 7);
    root = BSTInsert(root, 12);

    InOrder(root);
    printf("\n\n\n");
    i = bstminimum(root);
    printf("the minimum is:%d ", i->data);
    printf("\n\n\n");
    q = bstmaximum(root);
    printf("the maximum is:%d ", q->data);
    printf("\n\n\n");
    p = bstsearch(root, 1);

    // printf("the search element addresss is:%d ",p->data);
    printf("\n\n\n");
    r = bstsuccessor(p);

    if (r == NULL)
        printf("NOT EXIST");
    else
        printf("the successor of %d is %d ", p->data, r->data);
    printf("\n\n\n");
    s = bstpredecessor(p);
    if (s == NULL)
        printf("NOT EXIST");

    else
        printf("the predecessor of %d is %d ", p->data, s->data);

    q = bstsearch(root, 7);
    x = bstdelete(q);
    printf("\n the deleted element is :%d", x);
    printf("\n\n");
    InOrder(root);
    r = bstsearch(root, 4);
    y = bstdelete(r);
    printf("\n the deleted element is :%d", y);
    printf("\n\n");
    InOrder(root);

    return 0;
}
