#include<stdlib.h>
#include<string.h>
#include "mylist.h"
#define stacksize 100
#define TRUE 1
#define FALSE 0

struct stack
{
    int item[stacksize];
    int top;

};

void intialise(struct stack *s)
{
    s->top=NULL;
}
void isEmpty(struct stack s)
{

    if(s.top==NULL)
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
void push(struct stack *top,int x)
{


    insbeg(&s.top,x);

}
int  pop( struct stack *s)
{
    int  x;
    if(s->top==NULL)
    {
        printf("\n\nstack underflow");
        exit(1);
    }
    else
    {
        x=delbeg(&s.top)
          return x;
    }
}
int main()
{
    struct stack *s;
    intialise(&s);
    push(&s,1);
    push(&s,2);
    push(&s,3);
    push(&s,4);
    push(&s,5);
    while(s.top!=NULL)
    {

        int x=pop(&s);
        printf("\n deleted element is:=%d\n",x);
    }


    return 0;
}
