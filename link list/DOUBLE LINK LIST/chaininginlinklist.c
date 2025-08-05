#include<stdio.h>
#include<stdlib.h>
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
int main()
{

    struct node *chain[10]={NULL};
    for(int i=0;i<=100;i++)
    {
        int k=i%10;
        insbeg(&chain[k],i);
    }
    for(int i=0;i<10;i++)
    {
        printf("\n chain %d=>",i);
        traverse(chain[i]);
    }
}
