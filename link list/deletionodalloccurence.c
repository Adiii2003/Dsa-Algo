#include<stdio.h>
#include<stdlib.h>
struct node
{
    int  info;
    struct node *next;

};

struct node* getnode(void)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    return p;

}
void freenode(struct node *p)
{
    free(p);
}

void traverse(struct node *start)
{
    struct node *p;
    p=start;
    while(p!=NULL)
    {

        printf("\t%d",p->info);
        p=p->next;
    }
}

void insbeg(struct node **start,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=(*start);
    (*start)=p;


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
 void delalloccurofx(struct node *start,int x)
 {
     struct node *p;
     struct node *q;
     p=start;
     q=NULL;
     while(p!=NULL)
     {
         if(p->info==x)
         {
             p=p->next;
             if(q==NULL)
                delbeg(&start);

             else
                delaft(&start);
         }
         else
         {
             q=p;
             p=p->next;
         }
     }


 }



int main()
{

    struct node *start=NULL;
    insbeg(&start,1);
    insbeg(&start,2);
    insbeg(&start,3);
    insbeg(&start,2);
    insbeg(&start,1);
    insbeg(&start,4);
    traverse(start);



    return 0;
}
