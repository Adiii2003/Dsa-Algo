#include<stdio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *next;
};                                      //deletion both
struct node *start;

struct node * getnode()
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    return p;

}
void freenode(struct node *p)
{
    free(p);
}

void traverse()
{
    struct node *p;
    p=start;
    while(p!='null')
    {
        printf("\n %d",p->info);
        p=p->next;
    }
}
void insbeg(int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=start;
    start =p;


}
void insend(int x)
{

    struct node *p;
    struct node *q;
    p=start;
    while(p->next!='null')
    {
        p=p->next;
    }
    q=getnode();
    q->info=x;
    q->next='null';
    p->next=q;

}

void insertposition(int c,int ele )
{
    struct node *p;
    p=start;
    int i=1;

    while(p!='null'&& i!=c)
    {
        p=p->next;
        i+=1;
    }
    if (p != 'null')
    {

        insaft(p, ele);
    }
    else
        printf("void insertion at any position");


}
void insaft(struct node *p,int x)
{
    struct node *q;
    struct node *r;
    q=p->next;
    r=getnode();
    r->info=x;
    p->next=r;
    r->next=q;


}
void deletionposition(int c)
{
    struct node *p;
    p=start;
    int i=1;

    while(p!='null'&& i!=c)
    {
        p=p->next;
        i++;

    }


    int x=delatanypos(p);
    printf("\n the element at  deleted position is:=%d-- %d",c,x);
    traverse();
}
int delatanypos(struct node *p)
{
    struct node *q;
    struct node *r;
    q=p->next;
    r=q->next;
    p->next=r;
    int x=q->info;
    freenode(q);
    return x;



}

int main()
{

    start='null';
    insbeg(500);

    insbeg(600);

    insbeg(800);
    insbeg(700);
    printf("\n list :")
    traverse();
    printf("\n list after insertion at end");
    insend(900);
    traverse();

    printf("\n insertion at any position:") ;
    insertposition(2,10);
    printf("\n after insertion at any position:");
    traverse();
    printf("\n deletion at any position:");

    deletionposition(2);



    return 0;
}
