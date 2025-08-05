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

 void freenode(struct node *p)
{
    free(p);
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
   int delbeg()
   {
      struct node *p;


      if(start=='null')
        printf("\n void deletion");

      else
      {
         p=start;
         start=start->next;
         int x=p->info;
         freenode(p);
         return x;

      }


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
   int delend()
   {
       struct node *p;
       struct node *q;
       if(start=='null')
         printf("\n void deletion");

       else{
        p=start;
        q='null';
        while(p->next!='null')
        {

            q=p;
            p=p->next;
        }
        if(q!='null')
        {
            q->next='null';

        }
        int x=p->info;
        freenode(p);
        return x;

       }
   }

   int midelement()
   {
       struct node *t;
       struct node *r;
        t=start;
        r=start->next;
        while(r!='null'&&r->next!='null')
        {
            t=t->next;
            r=r->next;
            r=r->next;
        }
        return t->info;
   }


   int main()
   {
       start='null';
       insbeg(100);

       insbeg(200);

       insbeg(300);
       insbeg(400);
       insbeg(500);
       insbeg(600);
       traverse();
       printf("\n list after insertion at end");
       insend(900);
       traverse();
       int x=delbeg();
       printf("\n the deletion of begin:=%d",x);
       traverse();
       int y=delend();
       printf("\n\n the deletion list after deletion at end:=%d",y);
       traverse();
       int c=midelement();
       printf("\n\nthe mid element is:=%d",c);

       return 0;
   }

