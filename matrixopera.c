
#include <stdio.h>
void traverse(int arr[10][10], int m, int n)
{
    int i, j;
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n\n");
    }
}
int main()

{

    int arr[10][10];
    int i, j, m, n;
    scanf("%d%d", &m, &n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d\t", &arr[i][j]);
        }
    }
    traverse(arr[0], 3, 4);

    return 0;
}
