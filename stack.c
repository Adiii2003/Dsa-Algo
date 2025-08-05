
#include<stdio.h>
#include<stdlib.h>

   struct stack
   {
     int size ;
     int top;
     int *arr;
};

 int isempty(struct stack *pt)
 {
     if(pt->top==-1)
        return 1;
     else
        return 0;
 }
 int isfull(struct stack *pt)
 {
     if(pt->top==pt->size-1)
        return 1;

     else
        return 0;
 }
int main()
{
   struct stack *p;
   p->size=6;
   p->top=-1;
   p->arr=(int*)malloc(p->size*sizeof(int));

    if(isempty(&p))
        printf("the stack is empty ");
    else
        printf("the stack is full");

  return 0;
}
