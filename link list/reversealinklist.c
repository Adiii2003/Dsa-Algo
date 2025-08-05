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
      while(p!='null')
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
      while(p->next!='null')
      {
          p=p->next;
      }
      q=getnode();
      q->info=x;
      q->next='null';
      p->next=q;

   }

   void reverselink()
   {
       struct node *p;
       struct node *c;

       struct node *n;
       p='null';
       c=start;
       n=start->next;
       while(c!='null')
       {
           c->next=p;
           p=c;
           c=n;
           if(n!='null')
              n=n->next;

       }
       start =p;
       traverse();

   }


   int main()
   {
       start='null';
       insbeg(500);

       insbeg(600);

       insbeg(800);
       insbeg(700);
       traverse();
       printf("\n list after insertion at end");
       insend(900);
       traverse();
       printf("\n reverse link list:");
       reverselink();

       return 0;
   }

