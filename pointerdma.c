#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *t;
    int n;
    printf("enter the no:");
    scanf("%d", &n);
    t = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d", (t + i));
    }
    for (int i = 0; i < n; i++)
    {
        printf(" \n the element is:=%d", *(t + i));
    }

    return 0;
}
