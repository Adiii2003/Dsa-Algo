
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define n 9

#define TRUE 1
#define FALSE 0

struct stack{
     int item[stacksize];
     int top[m];



};

  struct stack s;
  int m;

 void intialise(struct stack *s, int i,int n,int m)
 {
     s->top[i]=(n/m*i)-1;
 }
  int isEmpty(struct stack *s,int i,int n,int m)
  {

      if(s->top[i]==(n/m*i)-1)
      {
          return TRUE;
      }
      else
        {
            return FALSE;

      }
  }


   void push(struct stack *s,int i,int x,int n,int m)
  {
      if(s->top[i]==n/m*(i+1)-1;
      {
          printf("\nstack overflows");
          exit(1);
      }
      else
      {
          s->top[i]=s->top[i]+1;
          s->item[s->top[i]]=x;

      }
  }
  int  pop( struct stack *s,int i,int n,int m)
  {
      int  x;
      if(s->top[i]==(n/m*i)-1)
      {
          printf("\n\nstack underflow");
          exit(1);
      }
      else{
        x=s->item[s->top[i]];
        s->top[i]=s->top[i]-1;
        return x;
      }
  }

   int main()
   {   int i,c;
       printf("\n enter the  index : ");
       scanf("%d",&i);
       printf("\n enter the no of stack:");
       scanf("%d",&m);
       intialise(&s,i,n,m);
       printf("\n push the element:");
       push(&s,i,1,n,m);
       push(&s,i,2,n,m);
       push(&s,i,3,n,m);
       push(&s,i,4,n,m);
       push(&s,i,5,n,m);
       push(&s,i,6,n,m);
       push(&s,i,7,n,m);
       push(&s,i,8,n,m);
       push(&s,i,9,n,m);



       return 0;
   }

