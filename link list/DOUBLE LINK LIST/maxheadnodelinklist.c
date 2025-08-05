#include<stdio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *next;



};
/****************************/
struct headnode
{
    int max,c;
    int min;
    struct node *next;


};
/*************************************/
struct node * getnode(void)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    return p;

}
/**************************/
 createlinklist(struct headnode **head)
{
     struct headnode *p;

    (p)=(struct headnode *)malloc(sizeof(struct headnode));
    (p)->c=0;
    (p)->max=INT_MIN;
    (p)->min=INT_MAX;
    (p)->next=NULL;
    (*head)=p;

}
/********************************/
void freenode(struct node *p)
{
    free(p);
}
/************************************************/
void traverse(struct headnode *head)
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
void insbeg(struct headnode **head,int x)
{
    struct node *p,*q;
    q=(*head)->next;
    p=getnode();
    p->info=x;
    p->next=NULL;
    p->next=q;
    (*head)->next=p;
    (*head)->c+=1;
    if(x>(*head)->max)
    {
       (*head)->max=x;
    }
    if(x<(*head)->min)
    {
       (*head)->min=x;
    }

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
    struct headnode *head=NULL;
    createlinklist(&head);
    insbeg(&head,2);
    insbeg(&head,4);
    insbeg(&head,6);
    insbeg(&head,8);
    insbeg(&head,10);
    traverse(head);
    printf("\n the no. of node :%d\n",head->c);
  printf("\n max :%d\n",head->max);
  printf("\n min :%d\n",head->min);
//int x=delbeg(&head);
    //printf("\n deleted node :=%d\n",x);
   // traverse(head);
   // printf("\n the no. of node :%d\n",head->info);

    return 0;
}
