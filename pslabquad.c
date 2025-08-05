#include <stdio.h>
void main()
{
    int x, y;
    printf("enter the value");
    scanf("%d%d", &x, &y);
    if (x != 0 && y == 0)
        printf("on x axis");

    else if (y != 0 && x == 0)
        printf("on y axis");

    else if (x > 0 && y > 0)
        printf(" in first quad");

    else if (x > 0 && y < 0)
        printf(" in fourth quad");

    else if (x < 0 && y < 0)
        printf(" in third quad");

    else if (x < 0 && y > 0)
        printf(" in second quad");

    else
        printf(" on origin");
}
