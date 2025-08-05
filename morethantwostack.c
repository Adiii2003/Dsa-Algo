#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define stacksize 9
#define TRUE 1
#define FALSE 0

struct stack{
     int item[stacksize];


};
  int top[n/m];

 void intialise(struct stack *s,)
 {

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

  char stacktop(struct stack s)
  {
      char x;
      x=s.item[s.top];
      return x;

 }
   void push(struct stack *s,char x)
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
  char  pop( struct stack *s)
  {
      char  x;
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


