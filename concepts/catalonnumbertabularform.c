#include <stdio.h>
int main()
{
    int i, j, k = 0, x;
    int m[20][20] = {0};
    for (i = 0; i < 20; i++)
    {
        m[i][0] = 1;
    }

    /* for(i=0;i<20;i++)
     {
         for(j=0;j<20;j++)
         {
             printf("%d ",m[i][j]);
         }
         printf("\n");
     }*/
    printf("\n\n");
    k = 0;
    for (j = 1; j < 20; j++)
    {
        m[k][j] = m[k][j - 1];
        for (i = k + 1; i < 20; i++)
        {
            m[i][j] = m[i - 1][j] + m[i][j - 1];
        }
        k = k + 1;
    }

    /*for(i=0;i<20;i++)
   {
       for(j=0;j<20;j++)
       {
           printf("%d ",m[i][j]);
       }
       printf("\n");
   }*/
    printf("\n\n the  catalon no:");
    for (i = 0; i < 20; i++)
    {
        x = m[i][i + 1];
        printf("\n%d : %ld", i + 1, x);
    }

    return 0;
}
