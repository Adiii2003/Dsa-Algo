#include<stdio.h>
#include<stdlib.h>
#include"mylist.h"
#define TRUE 1
#define FALSE 0

void initialise(struct node **top)
{
    (*top)=NULL;
}

int empty(struct node *top)
{
    if(top==NULL)
        return  TRUE;
    else
        return FALSE;
}
void push(struct node **top,int x)
{


    insbeg(&(*top),x);
}
int pop(struct node **top)
{
    if((*top)==NULL)
    {

        printf("void deletion\n");
        exit(1);
    }
    else{
        int x=delbeg(&(*top));
        return x;
    }
}
int stacktop(struct node **top)
{
    int x=(*top)->info;
    return x;
}
int main()
{
    struct node *top;
    int x;
    initialise(&top);
    push(&top,1);
    push(&top,2);
    push(&top,3);
    push(&top,4);
    push(&top,5);
    x=pop(&top);
    printf("\n the deleted element is:=%d\n",x);
    x=pop(&top);
    printf("\n the deleted element is:=%d\n",x);
    traverse(top);



    return 0;
}
