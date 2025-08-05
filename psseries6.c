#include<stdio.h>
void main()
{
    int i,n,x,s=1,sign=1,f=1;
    printf("enter the value\n");
    scanf("%d%d",&n,&x);


    for(i=1;i<=n;i++)
    {
        f=f*i;
        s=(s+(x*x)/f)*sign;
        sign=sign*(-1);

    }
    printf("the value of series =%d\n",s);
}
