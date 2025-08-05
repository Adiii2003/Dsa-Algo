#include<stdio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *next;
};

struct node *start1;
struct node *start2;
struct node *start3;

struct node * getnode()
{
  struct node *p;
  p=(struct node *)malloc(sizeof(int));
  return p;
}
void traverse( int start )
{
    struct node *p;
    p=start;
    while(p!=NULL)
    {
        printf(" \n %d",p->info);
        p=p->next;
    }
}
 void insbeg(int start,int x)
 {
     struct node *p;
     p=getnode();
     p->info=x;
     p->next=start;
     start=p;
 }
 void reverse(start)
 {
     struct node *p;
     struct node *c;
     struct node *n;
     p=NULL;
     c=start;
     n=start->next;
     while(c!=NULL)
     {
         c->next=p;
         p=c;
         c=n;
         if(n!=NULL)
            n=n->next;
     }
     start=p;

 }

  int addoflinklist(start1,start2)
  {
      struct node *p;
      struct node *q;
      reverse(start1);
      reverse(start2);
      start3=NULL;
      p=start1;
      q=start2;
      int carry=0;
      int total=0,sum=0;
      while(p!= NULL && q!=NULL)
      {
          total=p->info+q->info+carry;
          sum=total%10;
          carry=total/10;
          insbeg(start3,sum);

      }
      while(p!=NULL)
      {
          total=p->info+carry;
          sum=total%10;
          carry=tota;/10;
          insbeg(start3,sum);
          p=p->next;
      }
     while(q!=NULL)
      {
          total=q->info+carry;
          sum=total%10;
          carry=tota;/10;
          insbeg(start3,sum);
          q=q->next;
      }

      if(carry==1)
        insbeg(start3,carry);


      return start3;


  }

int main()
{


    return 0;
}
