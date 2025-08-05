#include <stdio.h>
#include "mystack.h"
int power(int a, int n)
{
    int p;
    if (n == 0)
        return 1;
    else
    {

        p = power(a, n / 2);
        if (n % 2 == 0)
            return p * p;
        else
            return p * p * a;
    }
}

int evaluate(int a, int b, char op)
{
    switch (op)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        return a / b;
    case '%':
        return a % b;
    case '^':
        return power(a, b);
    }
}
int postfixevaluate(char sa[20])
{
    int i = 0, j, a, b, value, ans;
    struct stack s;
    intialise(&s);
    char sym;
    while (sa[i] != '\0')
    {
        sym = sa[i];
        i++;
        if (sym >= '0' && sym <= '9')
            push(&s, sym - '0');

        else
        {
            b = pop(&s);
            a = pop(&s);
            value = evaluate(a, b, sym);
            push(&s, value);
        }
    }
    ans = stacktop(s);
    return ans;
}
int main()
{
    int x;
    char st[20];
    printf("enter the expr \n");
    scanf("%s,st");
    x = postfixevaluate(st);
    printf("the ans of the expression =>%d", x);

    return 0;
}
