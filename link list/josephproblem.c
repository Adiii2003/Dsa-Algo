#include<stdio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *next;


};

struct node * getnode(void)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    return p;

}
/**************************/
void freenode(struct node *p)
{
    free(p);
}

void traverse(struct node *cstart)
{
    struct  node *p;
    p=cstart->next;
    while(p!=cstart)
    {
        printf("\t%d",p->info);
        p=p->next;
    }
    printf("\t%d",p->info);
    // printf("\t%d",(cstart->next)->info);
}
void insbeg(struct node **cstart1,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    if((*cstart1)!=NULL)
    {
        p->next=(*cstart1)->next;
        (*cstart1)->next=p;
    }
    else
    {
        p->next=p;
        (*cstart1)=p;
    }
}
struct node *searchs(struct node *cstart,int x)
{
    struct node *p;
    p=cstart->next;
    while(p->info!=x)
    {
        p=p->next;
    }
    return p;
}
int delaft(struct node **p,struct node *cstart)
{
    struct node *q,*r;


    if((*p)==NULL)
        printf("\n void deletion");

    else if((*p)->next==cstart)
        cstart=(*p);

    else if(cstart->next==cstart)
        cstart=NULL;
    else
    {
        q=(*p)->next;
        r=q->next;
        (*p)->next=r;
        int x=q->info;
        freenode(q);
        return x;

    }


}
struct node *josephproblem(struct node *cstart,int k)
{
    struct node *p,*f;
    int c=1;
    p=cstart->next;
    while(p->next!=p)
    {
        while(c!=k-1)
        {
            f=p;
            p=p->next;
            c=c+1;
        }
        int s= delaft(&f,cstart);
        printf("\n the eliminated element is:=%d",s);
        //f->next=p->next;
        freenode(f);
        p=f->next;
        c=1;
    }
    return p;
}
int main()
{
    int k;
    struct node *start,*p,*q;
    start=NULL;
    printf("\n insertion at beginning\n");
    insbeg(&start,1);
    insbeg(&start,2);
    insbeg(&start,3);
    insbeg(&start,4);
    insbeg(&start,5);
    insbeg(&start,6);
    insbeg(&start,7);
    insbeg(&start,8);
    insbeg(&start,9);
    insbeg(&start,10);
    insbeg(&start,11);
    insbeg(&start,12);
    insbeg(&start,13);
    insbeg(&start,14);
    insbeg(&start,15);


    traverse(start);
    printf("\n\n");

    printf("\n the last element left in joseph problem\n");
    q=josephproblem(start,7);
    traverse(q);


    return 0;
}

