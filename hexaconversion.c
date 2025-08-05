#include <stdio.h>
#include <stdlib.h>
#define stacksize 100
#define TRUE 1
#define FALSE 0

struct stack
{
    int item[stacksize];
    int top;
};
char dat[20] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
void intialise(struct stack *s)
{
    s->top = -1;
}
int isEmpty(struct stack s)
{

    if (s.top == -1)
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
    x = s.item[s.top];
    return x;
}
void push(struct stack *s, int x)
{
    if (s->top == stacksize - 1)
    {
        printf("\nstack overflows");
        exit(1);
    }
    else
    {
        s->top++;
        s->item[s->top] = x;
    }
}
int pop(struct stack *s)
{
    int x;
    if (s->top == -1)
    {
        printf("\n\nstack underflow");
        exit(1);
    }
    else
    {
        x = s->item[s->top];
        s->top--;
        return x;
    }
}
int main()
{
    struct stack s;

    int x, n;
    int a;
    intialise(&s);
    printf("enter the value\n");
    scanf("%d", &n);
    while (n != 0)
    {
        x = n % 16;
        push(&s, dat[x]);
        n = n / 16;
    }
    while (s.top != -1)
    {

        a = pop(&s);
        printf("%c", dat[a]);
    }
    return 0;
}
