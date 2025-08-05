
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define stacksize 100
#define TRUE 1
#define FALSE 0

struct stack{
     char item[stacksize];
     int top;

};
 char dat[20]={'0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F'};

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


int main()
{
    struct stack s;
    intialise(&s);

    int n,x,a,b,c,d,e,z,y;


    printf("enter the value\n");
    scanf("%d",&n);
    c=n;
    d=n;
    printf("binary->");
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
    printf("\n octal->");
    while(c!=0)
    {
        y=c%8;
        push(&s,y);
        c=c/8;
    }
    while(s.top!=-1)
    {
        b=pop(&s);
        printf("%d",b);
    }
    printf("\n\n hexa->");
    while(d!=0)
    {
       z=d%16;
        push(&s,z);
        d=d/16;

    }
    while(s.top!=-1)
    {
        e=pop(&s);

        printf("%c",dat[e]);
    }


}
