#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>
#define True 1
#define False 0
struct node
{
    int info;
    struct node *next;
};

struct node* Getnode()
{
    struct node  *p;
    p=(struct node*)malloc(sizeof(struct node));
    return p;
}
void Insbeg(struct node **list,int x)
{
    struct node *p;
    p=Getnode();
    p->info=x;
    p->next=(*list);
    (*list)=p;
}
void Insend(struct node **list,int x)
{
    struct node *p,*q;
    q=Getnode();
    q->info=x;
    p=(*list);
    while(p->next!=NULL)
    {
        p=p->next;
    }
    p->next=q;
    q->next=NULL;
}







void Traverse(struct node *list)
{
    struct node *p;
    p=list;
    while(p!=NULL)
    {
        printf("%d ",p->info);
        p=p->next;
    }
}
/************************************************************************/
void LongAddition(struct node **p,struct node **q)
{

    struct node *r,*s,*t;
    t=NULL;
    int x,c=0,temp;
    r=(*p);
    s=(*q);


    while(r!=NULL&&s!=NULL)
    {
        temp=(r->info+s->info+c);
        x=temp%10000;
        Insbeg(&t,x);
        c=temp/10000;

        r=r->next;
        s=s->next;

    }
    while(r!=NULL)
    {
        temp=(r->info+c);
        x=temp%10000;
        Insbeg(&t,x);
        c=temp/10000;
        r=r->next;

    }
    while(s!=NULL)
    {
        temp=(s->info+c);
        x=temp%10000;
        Insbeg(&t,x);
        c=temp/10000;
        s=s->next;
    }
    if(c==1)
        Insbeg(&t,1);
    Traverse(t);

}

int main()
{
    long long num1=992992939393;
    long long num2=192002300393;

    struct node *p,*q;

    p=NULL;
    q=NULL;
    int count1=0,count2=0,x;

    while(num1!=0)
    {
        x=num1%10000;
        if(count1==0)
        {

            Insbeg(&p,x);

        }
        else
        {

            Insend(&p,x);

        }
        num1=num1/10000;
        count1++;

    }

    while(num2!=0)
    {
        x=num2%10000;
        if(count2==0)
        {

            Insbeg(&q,x);

        }
        else
        {

            Insend(&q,x);

        }
        num2=num2/10000;
        count2++;
    }

    LongAddition(&p,&q);
    return 0;
}
