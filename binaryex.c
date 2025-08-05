#include<stdio.h>
long  long power(int a,int n)
{
    if(n==0)
        return 1;
    else
    {
       long long  p=power(a,n/2);
       if(n%2==0)
       {
           return(p*p);

       }

        else
            return(p*p*a);
    }

}
int main()
{
    int n,a;
    printf("enter the value");

    scanf("%d",&a);
    scanf("%d",&n);
    printf("%d",power(a,n));




    return 0;

}

