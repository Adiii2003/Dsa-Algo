#include<stdio.h>
#include<stdlib.h>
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

int countnode()
{
    struct node *p;
    int c=0;
    p=start;
    while(p!=NULL)
    {
        c+=1;
        p=p->next;
    }
    return c;
}

void evenorodd()
{
    struct node *p;
    p=start;
    int a=0;
    int b=0;
    while(p!=NULL)
    {
        if(p->info%2==0)
            printf("\n the information is even:%d",p->info);
        else
            printf("\n the information is odd:%d",p->info);

        p=p->next;
    }

}

int maximuminfo()
{
    struct node *p;
    p=start;
    int max;
    max=p->info;
    while(p!=NULL)
    {
        if(max<p->info)
            max=p->info;
        p=p->next;
    }

    return max;

}
void  swappingnode()
{
    struct node *p;
    struct node *q;
    p=start;
    q=start->next;
    while(p!=NULL && q!=NULL)
    {
        int t;
        t=p->info;
        p->info=q->info;
        q->info=t ;                 //DOUBT

        p=p->next;
        p=p->next;
        q=q->next;

        while(q!=NULL)
              q=q->next;


    }

}


int main()
{
    start='\0';
    insbeg(700);

    insbeg(600);

    insbeg(250);
    insbeg(500);
    insbeg(450);
    insbeg(900);
    printf("\n the data is:");
    traverse();

    int c=countnode();
    printf(" \n the no of node=%d",c);
    printf("\n even and odd");
    evenorodd();
    printf("\n maximum information: ");
    int a=maximuminfo();
    printf("%d",a);

    swappingnode();
    printf("\n the data after swapping  is:");
    traverse();

    return 0;
}
