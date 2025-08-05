#include<stdio.h>
#include<math.h>
int midsquarehashing(long long k,long ts)
{
    long long  b,n;
    n=k;
    b=n;

    int c=0;
    while(n!=0)
    {
        n=n/10;
        c++;
    }
    int d=(2*c-2)/2;
    long  x=(b*b)/(long)pow(10,d);
    int l=x%ts;
    return l;
}


int main()

{
    long ts;
    int n;
    printf("enter the table size:");
    scanf("%ld",&ts);
    printf("\n enter the no. keys:");
    scanf("%ld",&n);
    for (int i=0; i<n; i++)
    {
        long long k;
        printf("\n enter the keys:");
        scanf("%lld",&k);
        int l=midsquarehashing(k,ts);
        printf("\n the location of key in the hash:=%d",l);
    }

    return 0;
}
