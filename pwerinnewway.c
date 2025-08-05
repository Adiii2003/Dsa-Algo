#include<stdio.h>
int power(int a,int n)
{
    if(n==0)
        return 1;
    else
        return (a*power(a,n-1));
}




int main()
{
    int n,a;
    printf("enter the value");
    scanf("%d",&n);
    scanf("%d",&a);
    printf("%d",power(a,n));




    return 0;

}
