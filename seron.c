#include<stdio.h>
void main()
{
    int  n,s,x;

    printf("enter the value");
    scanf("%d",&n);
    x=n;
    for(;;n=n-5)
    {

        printf("%d:",n);
        if(n<0)
        {
            break;
            s=n;
        }
    }

    while(s<=x)
    {
        printf("%d:",n);
        n=n+5;
    }


}

