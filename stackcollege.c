#include<stdio.h>
#include<stdlib.h>
#define stacksize 5
#define TRUE 1
#define FALSE 0

struct stack{
     int item[stacksize];
     int top;

};
struct stack s;
 void intialise()
 {
     s.top=-1;
 }
  void isEmpty()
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

  int stacktop()
  {
      int x;
      x=s.item[s.top];
      return x;

 }
   void push(int x)
  {
      if(s.top==stacksize-1)
      {
          printf("\n stack overflows");
          exit(1);
      }
      else
      {
          s.top++;
          s.item[s.top]=x;

      }
  }
  int pop()
  {
      int x;
      if(s.top==-1)
      {
          printf("\n\n stack underflow");
          exit(1);
      }
      else{
        x=s.item[s.top];
        s.top--;
        return x;
      }
  }
  int main()
  {   int x;
      intialise();
      push(1);
      push(2);
      push(3);
      push(4);
     x=pop();
     printf("\n popped element=>%d",x);
     x=pop();
     printf("\n\n popped element=>%d",x);
     x=pop();
     printf("\n popped element=>%d",x);
     x=pop();
     printf("\n\n popped element=>%d",x);
     x=pop();
     printf("\n popped element=>%d",x);
     x=pop();
     printf("\n\n popped element=>%d",x);
      return 0;
  }
