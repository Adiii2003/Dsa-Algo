#include <stdio.h>
int main()
{
    /* int i,j,n,k;
     printf("enter the value");
     scanf("%d",&n);
     for(i=1;i<=n;i++)
     {
         for(j=1;j<=i;j++)
         {
             printf("*");
         }
        printf("\n");
     }*/

    /*int i,j,n;
    printf("enter the value");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",i);
        }
       printf("\n");
    }*/
    /* int i,j,n;

   printf("enter the value");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
       for(j=1;j<=i;j++)
       {
           printf("%c",'A'+i-1);
       }
      printf("\n");
   }*/
    /* int i,j,n,m=1;
    printf("enter the value");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",m);
            m++;
        }
       printf("\n");
    }*/
    /* int i,j,n;
     char ch;
   printf("enter the value");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {       ch='A'+n-i
       for(j=1;j<=i;j++)
       {
           printf("%c",ch);
           ch++;
       }
      printf("\n");
   }*/
    /*int i,j,k,m=1,n;
   printf("enter the value");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
       for(k=1;k<=n-i;k++)
           printf(" ");

       for(j=1;j<=i;j++)
       {
           printf("%d ",m);
           m++;
       }
      printf("\n");
   }*/
    /* int i,j,k,m,n;
    printf("enter the value");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(k=1;k<=n-i;k++)
            printf(" ");

             m=i;
        for(j=1;j<=i;j++)
        {
            printf("%d",m);
            m--;
        }

        for(k=2;k<=i;k++)
        {
          printf("%d",k);
        }

       printf("\n");
    }*/

    /* int i,j;
     int m[6][7]={0};
     int n=6;
      m[0][5]=1;
     for(i=1;i<n;i++)
     {


         for(j=0;j<n;j++)
         {
             m[i][j]=m[i-1][j]+m[i-1][j+1];
         }

     }
      for(i=0;j<n;j++)
      {
          for(j=0;j<n;j++)
          {
              if(m[i][j]!=0)
              printf("%d\t",m[i][j]);

          }
          printf("/n");
      */

    /*int i,j,k,m=1,n;
       printf("enter the value");
       scanf("%d",&n);

       for(i=1;i<=n;i++)
       {
           for(k=1;k<=n-i;k++)
               printf(" ");

           for(j=1;j<=i;j++)
           {
               printf("* ");
               m++;
           }
          printf("\n");
       }
      for(i=1;i<n;i++)
       {
           for(k=1;k<=i;k++)
               printf(" ");

           for(j=1;j<=n-i;j++)
           {
               printf("* ");
               m++;
           }
          printf("\n");
       }*/
    int i, j, k, n;
    printf("enter the value");
    scanf("%d", &n);

    for (i = 5; n >= 1; i -= 2)
    {
        for (k = 1; k < n - i; k++)
            printf(" ");

        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    /*for(i=1;i<=n;i+=2)
     {
         for(k=1;k<=i;k++)
             printf(" ");

         for(j=1;j<=i;j++)
         {
             printf("*");

         }
        printf("\n");
     }*/

    return 0;
}
