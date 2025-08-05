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
void insend(struct node **cstart,int x)
{
    struct node *p,*q;
    p=getnode();
    p->info=x;
    if((*cstart)!=NULL)
    {
        q=(*cstart)->next;
        (*cstart)->next=p;
        p->next=q;
        (*cstart)=p;

    }
    else
    {
        p->next=p;
        (*cstart)=p;
    }


}
insaft(struct node **p,int x)
{
    struct node *q,*r;
    q=getnode();
    q->info=x;
    r=(*p)->next;
    (*p)->next=q;
    q->next=r;

}

int delbeg(struct node **cstart)
{
    struct node *p,*q;
    int x;
    if((*cstart)==NULL)
        printf("\n void deletion");
    else
    {
        p=(*cstart)->next;
        q=p->next;
        (*cstart)->next=q;
        if((*cstart)->next==(*cstart))
            (*cstart)=NULL;

    }
    x=p->info;
    freenode(p);
    return x;

}
int delend(struct node **cstart)
{
    struct node *p,*q;
    int x;
    if((*cstart)==NULL)
        printf("\n void deletion");
    else
    {
        if((*cstart)->next==(*cstart))
        {
            q=(*cstart);
            (*cstart)=NULL;
        }
        else
        {
            p=(*cstart)->next;
            while(p->next!=(*cstart))
            {
                p=p->next;
            }
            q=(*cstart);
            p->next=(*cstart)->next;
            (*cstart)=p;
        }





    }
    x=q->info;
    freenode(q);
    return x;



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
/*******************************/
int sumofnode(struct node *cstart)
{
    struct node *p;
    int sum=0;
    p=cstart->next;
    while(p!=cstart)
    {
        sum=sum+p->info;
        p=p->next;
    }
    sum=sum+cstart->info;
    return sum;
}
void informationexchange(struct node *cstart)
{
    int sum1=sumofnode(cstart);
    struct node *p;
    p=cstart->next;
    while(p!=cstart)
    {
        p->info=sum1-p->info;
        p=p->next;
    }
    cstart->info=sum1-cstart->info;
    traverse(cstart);
}

/***************************************/

int main()
{
    struct node *start,*p,*q;
    start=NULL;
    printf("\n insertion at beginning\n");
    insbeg(&start,12);
    insbeg(&start,22);
    insbeg(&start,33);
    insbeg(&start,63);
    insbeg(&start,65);
    traverse(start);
    printf("\n\n");
    printf("\n insertion at end\n");
    insend(&start,98);
    insend(&start,100);
    traverse(start);
    printf("\n\n");
    //printf("\n deletion at beginning\n");
    //int x=delbeg(&start);
    //printf("\n the element which is deleted:=%d\n",x);
    //traverse(start);
    //printf("\n\n");
    //printf("\n deletion at end\n");
    //int y=delend(&start);
    //printf("\n the element which is deleted:=%d\n",y);
    //traverse(start);
    //printf("\n\n");
    //printf("\n\n");
    //int f=sumofnode(start);
    //printf("\n sum of all node :=%d",f);
    //printf("\n information exchange\n");
    //informationexchange(start);
    //p=searchs(start,63);
    //insaft(&p,655);
    //traverse(start);
    printf("\n deletion after \n");
    q=searchs(start,33);
    int m=delaft(&q,start);
    printf("the deletion element is:=%d\n",m);
    traverse(start);
    printf("\n\n");



    return 0;
}
