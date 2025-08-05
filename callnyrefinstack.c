#include<stdio.h>
#include<stdlib.h>
#define stacksize 100
#define TRUE 1
#define FALSE 0

struct stack{
     int item[stacksize];
     int top;

};

 void intialise(struct stack *s)
 {
     s->top=-1;
 }
  void isEmpty(struct stack s)
  {

      if(s.top==-1)
      {
          return TRUE;
      }
      else
        {
            return FALSE;

      }
  }

  int stacktop(struct stack s)
  {
      int x;
      x=s.item[s.top];
      return x;

 }
   void push(struct stack *s,int x)
  {
      if(s->top==stacksize-1)
      {
          printf("\nstack overflows");
          exit(1);
      }
      else
      {
          s->top++;
          s->item[s->top]=x;

      }
  }
  int pop( struct stack *s)
  {
      int x;
      if(s->top==-1)
      {
          printf("\n\nstack underflow");
          exit(1);
      }
      else{
        x=s->item[s->top];
        s->top--;
        return x;
      }
  }
  int main()
  {
      struct stack s;
      int x,a,n;
      intialise(&s);
      printf("enter the value\n");
      scanf("%d",&n);
      while(n!=0)
      {
       x=n%2;
       push(&s,x);
       n=n/2;


      }
      while(s.top!=-1)
      {


      a=pop(&s);
      printf("%d",a);
      }
      return 0;
  }

