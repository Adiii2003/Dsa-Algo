#include<stdio.h>
void main()
{
    int i,n,s=0;
    printf("enter the value\n");
    scanf("%d",&n);


    for(i=1;i<=n;i++)
    {
    s=s+i*(i+1)*(i+2);

    }
    printf("the value of series =%d\n",s);
}


