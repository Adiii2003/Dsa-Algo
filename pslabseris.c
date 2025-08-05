#include<stdio.h>
void main()
{
    int i,n,x,num,s=1,sign=1,f=1;
    printf("enter the value\n");
    scanf("%d%d",&n,&x);
    num=x;
    nu
    for(i=1;i<=n-1;i++)
    {
        f=f*(2*i)*(2*i+1);
        num=num+x*x;
        sign=sign*(-1);
        s=s+(num/f)*sign;

    }
    printf("the value of series =%d\n",s);
}



