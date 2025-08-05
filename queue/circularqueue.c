#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0
#define size 5

struct queue
{
    char item[size];
    int rear;
    int front;
};
struct queue cq;
void initialise()
{
    cq.rear = 0;
    cq.front = 0;
}
int isempty()
{
    if (cq.rear = cq.front)
        return TRUE;
    else
        return FALSE;
}
void enqueue(char x)
{
    if ((cq.rear + 1) % size == cq.front)
    {
        printf("\n queue overflow");
        exit(1);
    }
    else
    {
        cq.rear = (cq.rear + 1) % size;
        cq.item[cq.rear] = x;
    }
}
char dequeue()
{
    char x;
    if (isempty())
    {
        printf("\n queue underflow");
        exit(1);
    }
    else
    {
        cq.front = (cq.front + 1) % size;
        x = cq.item[cq.front];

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
    x = dequeue();
    printf("the deleted element =>%c", x);
    x = dequeue();
    printf("\nthe deleted element =>%c", x);
    x = dequeue();
    printf("\nthe deleted element =>%c", x);
    x = dequeue();
    printf("\nthe deleted element =>%c", x);
    x = dequeue();
    printf("\n\nthe deleted element =>%c", x);
    x = dequeue();
    printf("\n\nthe deleted element =>%c", x);

    return 0;
}
