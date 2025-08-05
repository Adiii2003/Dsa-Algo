#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
/************************************************************************************/
struct node
{
    int info;
    struct node *next;
};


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

void traverse(struct node *list)
{
    struct node *p;
    p=list;
    while(p!=NULL)
    {
        printf("\t %d",p->info);
        p=p->next;
    }
}
void insbeg(struct node **list,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=*list;
    *list =p;


}

void insend(struct node **list,int x)
{

    struct node *p;
    struct node *q;
    p=*list;
    while(p->next!=NULL)
    {
        p=p->next;
    }
    q=getnode();
    q->info=x;
    q->next=NULL;
    p->next=q;

}

void  insaft(struct node **list,int x)
{
    struct node *temp,*p;
    temp=*list;

    p=getnode();
    p->info=x;
    p->next=temp->next;
    temp->next=p;
}
int delbeg(struct node **list)
{
    struct node *p;


    if(*list==NULL)
        printf("\n void deletion");

    else
    {
        p=*list;
        (*list)=(*list)->next;
        int x=p->info;
        freenode(p);
        return x;

    }
}
int delend(struct node **list)
{
    struct node *p;
    struct node *q;
    if(*list==NULL)
        printf("\n void deletion");

    else
    {
        p=*list;
        q=NULL;
        while(p->next!=NULL)
        {

            q=p;
            p=p->next;
        }
        if(q!=NULL)
        {
            q->next=NULL;

        }
        int x=p->info;
        freenode(p);
        return x;
    }

}




/*******************************************************************************************************/


void initialise(struct node **front,struct node **rear)
{
    (*front)=NULL;
    (*rear)=NULL;
}

int empty(struct node *front)
{
    if(front==NULL)
        return  TRUE;
    else
        return FALSE;
}
void enqueue(struct node **front,struct node **rear,int x)
{
    if(rear!=NULL)
    {
        insaft(&(*rear),x);
        (*rear)=(*rear)->next;

    }
    else
    {
        insbeg(&(*rear),x);
        (*front)=(*rear);
    }



}
int dequeue(struct node **front,struct node **rear)
{
    if((*front)==NULL)
    {

        printf("void deletion\n");
        exit(1);
    }
    else
    {
        int x=delbeg(&(*front));
        if((*front)==NULL)
            (*rear)=NULL;

        return x;
    }
}

int main()
{
   struct node *front,*rear;
    int x;
    initialise(&front,&rear);
    enqueue(&front,&rear,1);
    enqueue(&front,&rear,1);
    enqueue(&front,&rear,1);
    //traverse(front);
    x=dequeue(&front,&rear);
    printf("\n the deleted element is:=%d\n",x);
    x=dequeue(&front,&rear);
    printf("\n the deleted element is:=%d\n",x);
    traverse(front);



    return 0;
}























