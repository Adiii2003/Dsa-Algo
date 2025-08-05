#include<stdio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *next;
    struct node *prev;


};

struct node * getnode(void)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    p->prev=NULL;
    return p;

}
/**************************/
void freenode(struct node *p)
{
    free(p);
}
/****************************************/
struct node *searchs(struct node *dstart,int x)
{
    struct node *p;
    p=dstart->next ;
    while(p->info!=x)
    {
        p=p->next;
    }
    return p;
}
/*************************************/
void traverse(struct node *dstart)
{
    struct node *p;
    p=dstart->next;
    while(p!=dstart)
    {
        printf("\t%d",p->info);
        p=p->next;
    }

}
/********************************************/
void insbeg(struct node **dstart,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=(*dstart);

    if((*dstart)!=NULL)
        (*dstart)->prev=p;
    (*dstart)=p;

}
/***********************************************/

/**********************************/
int main()
{
    struct node *dstart=NULL,*q=NULL,*r=NULL,*s=NULL;
    int x,y,z;
    insbeg(&dstart,100);
    insbeg(&dstart,200);
    insbeg(&dstart,300);
    insbeg(&dstart,400);
    insbeg(&dstart,500);
    printf("\n the element after inserted beginning:\n");
    traverse(dstart);



    return 0;
}
