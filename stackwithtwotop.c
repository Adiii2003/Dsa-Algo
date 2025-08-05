#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define stacksize 10
#define TRUE 1
#define FALSE 0

struct stack{
     char item[stacksize];
     int top1;
     int top2;

};
 struct stack s;


 void intialise1(struct stack *s)
 {
     s->top1=-1;
 }
 void intialise2(struct stack *s)
 {
     s->top2=stacksize;
 }


  void isEmpty1(struct stack s)
  {

      if(s.top1==-1)
      {
          return TRUE;
      }
      else
        {
            return FALSE;

      }
  }
  void isEmpty2(struct stack s)
  {

      if(s.top2==stacksize)
      {
          return TRUE;
      }
      else
        {
            return FALSE;

      }
  }


   void push1(struct stack *s,int x)
  {
      if(s->top1+1==s->top2)
      {
          printf("\nstack overflows");
          exit(1);
      }
      else
      {
          s->top1++;
          s->item[s->top1]=x;

      }
  }
   void push2(struct stack *s,int x)
  {
      if(s->top2-1==s->top1)
      {
          printf("\nstack overflows");
          exit(1);
      }
      else
      {
          s->top2--;
          s->item[s->top2]=x;

      }
  }
  int  pop1( struct stack *s)
  {
      int  x;
      if(s->top1==-1)
      {
          printf("\n\nstack underflow");
          exit(1);
      }
      else{
        x=s->item[s->top1];
        s->top1--;
        return x;
      }
  }
  int  pop2( struct stack *s)
  {
      int  x;
      if(s->top2==stacksize)
      {
          printf("\n\nstack underflow");
          exit(1);
      }
      else{
        x=s->item[s->top2];
        s->top2++;
        return x;
      }
  }
   int main()
   {

       int x,y;
       intialise1(&s);
       intialise2(&s);
       push1(&s,2);
       push1(&s,3);
       push1(&s,4);
       push1(&s,5);
       push2(&s,7);
       push2(&s,12);
       push2(&s,16);
       push2(&s,20);
       push2(&s,24);
       push2(&s,28);
       x=pop1(&s);
       printf(" \nthe stack1 with top1 =%d",x);
       x=pop1(&s);
       printf(" \nthe stack1 with top1 =%d",x);
       x=pop1(&s);
       printf(" \nthe stack1 with top1 =%d",x);
       x=pop1(&s);
       printf(" \nthe stack1 with top1 =%d",x);

       printf("\n\n\n");
       y=pop2(&s);
       printf("the stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       y=pop2(&s);
       printf("\nthe stack 2 with top 2=%d",y);
       return 0;
   }
