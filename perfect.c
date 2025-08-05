
#include <stdio.h>
#include <math.h>
// perfect
/**int perf(int n,int m)
{
    int i,j,c;
    while(n<=m)
   {

         c=0;
        for(j=1;j<n;j++)
        {

            if(n%j==0)
               c=c+j;
        }
        if(c==n)
           printf("the no is perfect :->%d",n);

        printf("\n");
        n++;
    }

}**/
// armstrong
/**int armst(int n,int m)
{
    int i,j,c,a,x,b,sum;
    while(n<=m)
   {
        x=n;
        b=n;
        a=0;
        while(n>0)
         {
           n=n/10;
           a++;
         }
         c=0,sum=0;
        for(;x>0;)
        {
           j=x%10;
           sum=sum +pow(x,a);
            x=x/10;
        }

        if(sum==b)
           printf("the no is armstrong :->%d",b);

        printf("\n");
        n++;
    }

}**/
// strong
int stongss(int n, int m)
{
    int i, j, c, sum, fact, a;
    while (n <= m)
    {
        c = n;
        sum = 0;
        while (n > 0)
        {
            a = n % 10;
            n = n / 10;
            for (i = 1; i <= a; i++)
            {
                fact = fact * i;
            }
            sum = sum + fact;
        }
        if (sum == c)
            printf("perfect no->%d", c);
    }

    int main()
    {
        int n, m;
        printf("enter the starting number->");
        scanf("%d", &n);
        printf("\n");
        printf("enter the ending number->");
        scanf("%d", &m);
        // perf(n,m);
        // printf("armstrong");
        // armst(n,m);
        printf("strong");
        stongss(n, m);

        return 0;
    }
