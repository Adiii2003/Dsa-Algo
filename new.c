
#include <stdio.h>
/*void traverse(int arr[][],int m,int n)
{
   int i,j;
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf("%d\t",arr[i][j]);

            }
            printf("\n\n");
        }

}*/
int main()

{

    int m, n, arr[10][10];
    int i, j;
    printf("enter the value");
    scanf("%d%d", &m, &n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d\t", &arr[i][j]);
        }
        printf("\n\n");
    }

    return 0;
}
