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
    return p;

}
/**************************/
void createlinklist(struct node **head)
{
    (*head)=getnode();
    (*head)->info=0;
    (*head)->next=NULL;

}
/********************************/
void freenode(struct node *p)
{
    free(p);
}
/************************************************/
void traverse(struct node *head)
{
    struct node *p;
    p=head->next;
    while(p!=NULL)
    {
        printf("%d-->",p->info);
        p=p->next;
    }
}
/**********************************************/
void insbeg(struct node **head,int x)
{
    struct node *p,*q;
    q=(*head)->next;
    p=getnode();
    p->info=x;
    p->next=q;
    (*head)->next=p;
    (*head)->info+=1;


}
/****************************************/
int delbeg(struct node **head)
{
    struct node *p,*q;
    p=(*head)->next;
    q=p->next;

    p->next=q;
    (*head)->info-=1;
    (*head)->next=q;
    int x=p->info;
    freenode(p);
    return x;
}
/****************************************/
int main()
{
    struct node *head=NULL;
    createlinklist(&head);
    insbeg(&head,2);
    insbeg(&head,4);
    insbeg(&head,6);
    insbeg(&head,8);
    insbeg(&head,10);
    traverse(head);
    printf("\n the no. of node :%d\n",head->info);
    int x=delbeg(&head);
    printf("\n deleted node :=%d\n",x);
    traverse(head);
    printf("\n the no. of node :%d\n",head->info);

    return 0;
}
