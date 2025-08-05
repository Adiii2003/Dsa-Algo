#include <stdio.h>
int main()
{
    int i, j, k;
    for (i = 1; i <= 3; i++)
    {
        for (k = i; k < 3; k++)
        {
            printf("-");
        }

        for (j = 1; j <= i; j++)
        {
            if (j == 1)
                printf("*");

            else
                printf("-");
        }

        for (k = 1; k <= 3 - i; k++)
        {
            printf("-");
        }

        printf("\n");
    }

    return 0;
}
