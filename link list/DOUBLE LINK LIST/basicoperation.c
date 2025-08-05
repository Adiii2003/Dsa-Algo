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
struct node *searchs(struct node *cstart,int x)
{
    struct node *p;
    p=cstart ;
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
    p=dstart;
    while(p!=NULL)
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
void insend(struct node **dstart,int x)
{
    struct node *p,*q;
    p=getnode();
    p->info=x;
    if((*dstart)!=NULL)
    {
        q=(*dstart);
        while(q->next!=NULL)
            q=q->next;

        q->next=p;
        p->prev=q;

    }
    else
    {
        p->prev=NULL;
        (*dstart)=p;
    }


}

/*********************************************/
void  insaft(struct node **p,int x)
{
    struct node *r,*q;
    r=getnode();
    q=(*p)->next;
    r->info=x;
    (*p)->next=r;
    r->prev=(*p);
    r->next=q;
    if(q!=NULL)
        q->prev=r;


}
/***********************************************/
void  insbef(struct node **dstart,struct node **p,int x)
{
    struct node *r,*q;
    r=getnode();
    q=(*p)->prev;
    r->info=x;
    (*p)->prev=r;
    r->next=(*p);
    r->prev=q;
    if(q!=NULL)
        q->next=r;
    else
        (*dstart)=r;


}

/***********************************/
int delbeg(struct node **dstart)
{
    struct node *p;
    int x;
    p=(*dstart);
    (*dstart)=(*dstart)->next;
    if((*dstart)!=NULL)
        (*dstart)->prev=NULL;
    x=p->info;
    freenode(p);
    return x;
}
/****************************/
int delend(struct node **dstart)
{
    struct node *p,*q;
    p=(*dstart);
    while(p->next!=NULL)
        p=p->next;

    q=p->prev;
    if(q!=NULL)
        q->next=NULL;
    else
        (*dstart)=NULL;

    int x=p->info;
    freenode(p);
    return x;

}
/**********************************/
int delaft(struct node **p)
{

    struct node *q,*r;
    int x;



    q=(*p)->next;
    r=q->next;
    (*p)->next=r;
    if(r!=NULL)
    {

        r->prev=(*p);
    }




    x=q->info;
    freenode(q);
    return x;
}
/**********************************/
int delbef(struct node **dstart,struct node **p)
{
    struct node *q,*r;
    q=(*p)->prev;
    r=q->prev;
    (*p)->prev=r;
    if(r!=NULL)
        r->next=(*p);
    else
        (*dstart)=(*p);
    int x=q->info;
    freenode(q);
    return x;
}
/***************************************/
int main()
{
    struct node *dstart=NULL,*q=NULL,*r=NULL,*s=NULL,*f=NULL;
    int x,y,z,n;
    insbeg(&dstart,100);
    insbeg(&dstart,200);
    insbeg(&dstart,300);
    insbeg(&dstart,400);
    insbeg(&dstart,500);
    printf("\n the element after inserted beginning:\n");
    traverse(dstart);
    insend(&dstart,233);
    insend(&dstart,878);
    printf("\n the element after inserted end:\n");
    traverse(dstart);
    q=searchs(dstart,400);
    insaft(&q,654);
    printf("\n the element after inserted after:\n");
    traverse(dstart);
    r=searchs(dstart,233);
    insbef(&dstart,&r,5332);
    printf("\n the element after inserted before:\n");
    traverse(dstart);
    x=delbeg(&dstart);
    printf("\n the element after deletion beginning:=%d",x);
    printf("\n modify list\n");
    traverse(dstart);
    y=delend(&dstart);
    printf("\n the element after deletion end:=%d",y);
    printf("\n modify list\n");
    traverse(dstart);
    s=searchs(dstart,300);
    z=delaft(&s);
    printf("\n the element after deletion after:=%d",z);
    printf("\n modify list\n");
    traverse(dstart);
    f=searchs(dstart,100);
    n=delbef(&dstart,&f);
    printf("\n the element after deletion before:=%d",n);
    printf("\n modify list\n");
    traverse(dstart);



    return 0;
}
