#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
#define size 5

    struct queue
    {
        char item[size];
        int rear;
        int front;


    };
   struct queue q;
    void initialise()
   {
       q.rear=-1;
       q.front=0;
   }
    int isempty()
    {
        if(q.rear-q.front+1==0)
            return TRUE;
        else
            return FALSE;

    }
    void enqueue(char x)
    {
        if(q.rear==size-1)
        {
            printf("\n queue overflow");
            exit(1);

        }
        else
        {
            q.rear++;
            q.item[q.rear]=x;
        }


    }
    char dequeue()
    {
         char x;
        if(isempty())
        {
            printf("\n queue underflow");
            exit(1);
        }
        else
        {
            x=q.item[q.front];
            q.front++;
            return x;
        }
    }
    int main()
    {
        char x;
        initialise();
        enqueue('A');
        enqueue('B');
        enqueue('C');
        enqueue('D');
        x=dequeue();
        printf("the deleted element =>%c",x);
        x=dequeue();
        printf("\nthe deleted element =>%c",x);
        x=dequeue();
        printf("\nthe deleted element =>%c",x);
        x=dequeue();
        printf("\nthe deleted element =>%c",x);
        x=dequeue();
        printf("\n\nthe deleted element =>%c",x);
        x=dequeue();
        printf("\n\nthe deleted element =>%c",x);




    }
