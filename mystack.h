#include<stdlib.h>
#include<string.h>
#define stacksize 100
#define TRUE 1
#define FALSE 0

struct stack{
     char item[stacksize];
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

