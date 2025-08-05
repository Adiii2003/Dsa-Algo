#include<stdio.h>
void main()
{
    int i,n,s=0,f=1;
    printf("enter the value\n");
    scanf("%d",&n);


    for(i=1;i<=n;i++)
    {  f=f*i;
       s=s+f;
    }
    printf("the value of series =%d\n",s);
}

