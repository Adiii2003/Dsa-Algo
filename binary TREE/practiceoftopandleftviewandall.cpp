#include<iostream>
#include<stdio.h>
#include<queue>

using namespace std;
struct node
{

    int data;
    int h;
    int level;
    struct node *left;
    struct node *right;
};


/************************/
struct node *MakeNode(int data)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->data=x;
    p->left=NULL;
    p->right=NULL;
    return p;
};
/**********************************************/
void CreateTree(struct node **root)
{
    struct node *p,*q;
    int c,x;
    if((*root)==NULL)
    {
        printf("enter the  data of  node :");
        scanf("%d",&x);
        p=MakeNode(x);
        *root=p;
        CreateTree(&(*root));
    }
    else
    {
        printf("whether the left of %d exist?(1/0)  ",(*root)->data);
        scanf("%d",&c);
        if(c==1)
        {
            printf("enter the  data of  node :");
            scanf("%d",&x);
            p=MakeNode(x);
            *root->left=p;
            CreateTree(&p);


        }
        printf("whether the right of %d exist?(1/0)  ",(*root)->data);
        scanf("%d",&c);
        if(c==1)
        {
            printf("enter the  data of  node :");
            scanf("%d",&x);
            p=MakeNode(x);
            *root->right=p;
            CreateTree(&p);


        }

    }


}
/***************************************************/
