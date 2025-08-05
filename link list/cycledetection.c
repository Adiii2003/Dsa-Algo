#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0




struct node
{
    int info;
    struct node *next;
};
struct node *start;

struct node * getnode()
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    return p;

}

void traverse()
{
    struct node *p;
    p=start;
    while(p!=NULL)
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
    while(p->next!=NULL)
    {
        p=p->next;
    }
    q=getnode();
    q->info=x;
    q->next=NULL;
    p->next=q;

}

int  cycledetection()
{
    struct node *t;
    struct node *r;
    t=start;
    r=start;
    while(r!=NULL && r->next!=NULL)
    {

        t=t->next;
        r=r->next;
        r=r->next;

        if(t==r)
            return 1;



    }
    return 0;
}
int LenghtOfCycle()
{
    struct node *t;
    struct node *r;
    int c;
    t=start;
    r=start->next;
    while(r!=NULL && r->next!=NULL)
    {
        t=t->next;
        r=r->next;
        r=r->next;
        if(t==r)
        {
            break;
        }
    }
    t=t->next;
    c=1;
    while(t!=r)
    {
        t=t->next;
        c=c+1;
    }
    return c;
}
struct node *search(int x)
{
    struct node *p;
    p=start;

    while(p->info!=x)
    {
        p=p->next;
    }
    return p;





}

int cyclefirstnode()
{

    struct node *t;
    struct node *r;
    t=start;
    r=start;
    while(r!=NULL && r->next!=NULL)
    {
        t=t->next;
        r=r->next;
        r=r->next;
        if(t==r)
            break;
    }
    t=start;
    while(t!=r)
    {
        t=t->next;
        r=r->next;
    }
    return t->info;
}


int main()
{
    struct node *p;
    struct node *q;
    start='\0';
    insbeg(500);

    insbeg(600);

    insbeg(800);
    insbeg(700);
    insbeg(550);
    insbeg(340);
    traverse();
    printf("\n list after insertion at end");
    insend(900);
    traverse();
    p=search(600);
    q=search(340);
    p->next=q;
    int x = cycledetection();

    if(x==1)
        printf("\n link present");
    else
        printf("\n link not present");

    printf("\n length of cycle:");
    int s=LenghtOfCycle();
    printf("\n  the length= %d",s);
    printf("\n cycle first node =%d",cyclefirstnode());


    return 0;
}

