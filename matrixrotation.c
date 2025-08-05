#include <stdio.h>
int main()
{
    int a[10][10], m, n, i, j;
    printf("enter the row");
    scanf("%d", &m);
    printf("enter the column");
    scanf("%d", &n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d\t", &a[i][j]);
        }

        printf("\n");
    }

    return 0;
}
