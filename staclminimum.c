#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define stacksize 5
#define TRUE 1
#define FALSE 0

struct stack{
     int item[stacksize];
     int top;


};

  struct stack s,s1;
 void intialise(struct stack *s)
 {
     s->top=-1;
 }
  int isEmpty(struct stack *s)
  {

      if(s->top==-1)
      {
          return TRUE;
      }
      else
        {
            return FALSE;

      }
  }

  int stacktop(struct stack *s)
  {
      int x;
      x=s->item[s->top];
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
  int  pop( struct stack *s)
  {
      int  x;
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
      intialise(&s);
       intialise(&s1);

       push(&s,33);
       push(&s,46);
       push(&s,3);
       push(&s,489);
       push(&s,874);


      int min,x;
        min=stacktop(&s);
       while(!isEmpty(&s))
       {
           x=pop(&s);
           if(x<min)
           {
               min=x;
           }
           push(&s1,x);

       }
       while(!isEmpty(&s1))
       {
           x=pop(&s1);

           push(&s,x);

       }
        printf(" the min element=%d",min);

       return 0;
   }

