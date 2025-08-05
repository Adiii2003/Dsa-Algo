#include<stdio.h>
#include<stdlib.h>
#define stacksize 100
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
          printf("\nstack overflows");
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
          printf("\n\nstack underflow");
          exit(1);
      }
      else{
        x=s.item[s.top];
        s.top--;
        return x;
      }
  }
  int main()
  {   int x,a,n;
      intialise();
      printf("enter the value\n");
      scanf("%d",&n);
      while(n!=0)
      {
       x=n%2;
       push(x);
       n=n/2;


      }
      while(s.top!=-1)
      {


      a=pop();
      printf("%d",a);
      }
      return 0;
  }

