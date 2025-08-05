/*#include<stdio.h>
int dat[100001]= {0};
int smithnumberhh(int n)
{
    int i,a,b,c,sum1=0,sum2=0;
    a=n;
    b=a;
    for(i=0; i<a;i++)
    {
        if(dat[i]==0)
        {
            if(a%dat[i]==0)
            {
                sum1=sum1+dat[i];
                a=a%dat[i];
            }
        }

        else
            i++;

    }
    while(b>0)
    {
        c=b%10;
        sum2=sum2+c;
        b=b/10;

    }

    if(sum1==sum2)
        return 1;
    else
        return 0;


}
int main()
{
    int n=10000;
    int i,j,k,d,e;
    for(i=4; i<=n; i+=2)
        dat[i]=1;
    for(j=3; j*j<=n; j+=2)
    {
        for(k=j*2; k<=n; k=k+j)
        {
            dat[k]=1;
        }
    }
    /* for(i=2; i<=n; i++)
     {

         if(dat[i]==0)
             printf("%d->",i);
     }*/


  /*  printf("\n enter the number to check\n ");
    scanf("%d\n",&d);
    e=smithnumberhh(d);
    if(e==1)
        printf("\n the number is smith number");
    else
        printf("not");



    return 0;
}*/
#include<stdio.h>

long long dat[100001] = {0};

long long isPrime(long long num) {
    if (num < 2)
        return 0; // Not a prime number
    for (long long i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0; // Not a prime number
    }
    return 1; // Prime number
}

long long smithnumberhh(long long n) {
    long long i, a, b, c, sum1 = 0, sum2 = 0;
    a = n;
    b = a;

    for (i = 2; i <= a; i++) {
        while (isPrime(i) && a % i == 0) {
            sum1 += i;
            a = a / i;
        }
    }

    while (b > 0) {
        c = b % 10;
        sum2 += c;
        b = b / 10;
    }

    return (sum1 == sum2);
}

int main() {
    long long n = 10000;
  long long d, e;

    printf("Enter the number to check: ");
    scanf("%d", &d);

    e = smithnumberhh(d);

    if (e == 1)
        printf("The number is a Smith number.\n");
    else
        printf("Not a Smith number.\n");

    return 0;
}
