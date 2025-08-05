
#include<stdio.h>
#include<math.h>
int foldinghash(long long  k,long ts)
{
    long  long n=k;
    long  b=ts;
    long c=b;

    int d=0;
    while(ts-1>0)
    {
        ts=ts/10;
        d++;
    }
    long sum=0;
    long long  r;
    while(n!=0)
    {
        r=n%(long)pow(10,d);
        sum=sum+r;
        n=n/(long)(pow(10,d));

    }
    long l=sum%c;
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
    for (int i=0; i< n; i++)
    {
        long long k;
        printf("\n enter the keys:");
        scanf("%lld",&k);
        int l=foldinghash(k,ts);
        printf("\n the location of key in the hash:=%d",l);
    }

    return 0;
}
