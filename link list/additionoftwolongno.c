   #include<stdio.h>
#include<stdlib.h>
struct node
{

    int info;
    struct node *next;
};
struct node* getnode(void)
{
    struct node*p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    return p;
}
void insbeg(struct node **start,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=(*start);
    (*start)=p;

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

struct node* reverselinklist(struct node **start)
{
    struct node *p;
    struct node *c;
    struct node *n;
    p=NULL;
    c=(*start);
    n=(*start)->next;
    while(c!=NULL)
    {
        c->next=p;
        p=c;
        c=n;
        if(n!=NULL)
            n=n->next;

    }
    (*start)=p;
     return (*start);

}

struct node* additionoflinklist(struct node *link1,struct node *link2)
{


    struct node *link5=NULL;
    struct node *p=link1;
     struct node *q=link2;
     int carry=0,sum=0,total=0;

     while(p!=NULL && q!=NULL)
     {
         total=p->info+q->info+carry;
         sum=total%10;
         carry=total/10;

         insbeg(&link5,sum);
         p=p->next;
         q=q->next;
     }
      while(p!=NULL)
     {
         total=p->info+carry;
         sum=total%10;
         carry=total/10;
         p=p->next;

         insbeg(&link5,sum);
     }
      while(q!=NULL)
     {
         total=q->info+carry;
         sum=total%10;
         carry=total/10;


         insbeg(&link5,sum);
         q=q->next;
     }
     if(carry==1)
        insbeg(&link5,carry);

     return link5;


}


int main()
{
   struct node *link1=NULL,*link2=NULL,*link3=NULL,*link4=NULL;

    char s1[1000],s2[1000];
     s1="2886767698989";
     s2="1234221233342";


    link3=additionoflinklist(link3,link4);
    printf("\n the link list form after addition of link list 1 and link list 2\n");
    traverse(link3);

    return 0;
}

