
#include<stdio.h>
#include<stdlib.h>
struct node{
  int coef;
  int exp;
  struct node *next;
                                      //multiply and substraction both
};


struct node *getnode(void)
 {
     struct node *p;
     p=(struct node*)malloc(sizeof(struct node));
     p->next=NULL;
     return p;

 }
  void insbeg(struct node **start,int c,int e)
  {
    struct node *p;
    p=getnode();
    p->coef=c;
    p->exp=e;
    p->next=(*start);
    (*start)=p;

  }



  void traverse(struct node *start)
  {

    struct node *p;
    p=start;
    while(p!=NULL)
    {
        printf("%dx^%d+",p->coef,p->exp);
        p=p->next;
    }
  }

   struct node *  addpoly(struct node *poly1,struct node *poly2)
  {
      struct node *poly3=NULL;
      struct node *p=poly1;
      struct node *q=poly2;
      while(p!=NULL && q!=NULL)
      {
          if(p->exp==q->exp)
          {

              insbeg(&poly3,p->coef+q->coef,p->exp);
              p=p->next;
              q=q->next;
          }
          else{
             if(p->exp>q->exp)
             {                                                        //substraction also
                 insbeg(&poly3,p->coef,p->exp);
                 p=p->next;
             }
             else
             {
                insbeg(&poly3,q->coef,q->exp);
                q=q->next;
             }


          }
      }
          while(p!=NULL)
          {
              insbeg(&poly3,p->coef,p->exp);
              p=p->next;

          }
         while(q!=NULL)
          {
              insbeg(&poly3,q->coef,q->exp);
              q=q->next;

          }

      return poly3;


  }
  struct node *substractpoly(struct node *poly1,struct node *poly2)
  {
      struct node *p=poly1;
      struct node *q=poly2;
      struct node *poly4=NULL;
      while(p!=NULL)
      {
          p->coef=-1*p->coef;
          p=p->next;
      }
      poly4=addpoly(poly1,poly2);

     return poly4;

  }
  struct node *multiplypoly(struct node *poly1,struct node *poly2)
  {
      struct node *p=poly1;
      struct node *q;
      struct node *poly5=NULL;
     int n,e,c,*dat;

     n=poly1->exp+poly2->exp+1;
     dat=(int*)calloc(n,sizeof(int));

     while(p!=NULL)
     {
         q=poly2;
         while(q!=NULL)
         {
          e=p->exp+q->exp;
          c=p->coef*q->coef;
          dat[e]=dat[e]+c;
          q=q->next;
         }
        p=p->next;
     }
     for(int i=0;i<n;i++)
     {
         if(dat[i]!=0)
            insbeg(&poly5,dat[i],i);
     }

      return poly5;
  }

int main()
{

    struct node *poly1=NULL,*poly2=NULL,*poly3=NULL,*poly4=NULL,*poly5=NULL;
    insbeg(&poly1,8,1);
    insbeg(&poly1,1,2);
    insbeg(&poly1,-2,3);
    insbeg(&poly1,3,4);


     traverse(poly1);
     printf("\n\n\n");
    insbeg(&poly2,9,0);
     insbeg(&poly2,3,3);
     insbeg(&poly2,5,5);

     traverse(poly2);
     printf("\n\n polynomial after addition\n");
     poly3=addpoly(poly1,poly2);
     traverse(poly3);
     printf("\n\n polynomial after subtraction\n");
     poly4=substractpoly(poly1,poly2);
     traverse(poly4);
     printf("\n\n polynomial after multiplication\n");
     poly5=multiplypoly(poly1,poly2);
     traverse(poly5);
    return 0;
}
