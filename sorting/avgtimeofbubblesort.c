
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void traverse(int a[],int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d-->",a[i]);
    }
    printf("\n\n");
}
void bubblesort(int a[],int n)
{
    int i,j,flag=1,t;
    for(i=0; i<=n-2 && flag==1; i++)
    {
        flag=0;
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
                flag=1;
            }
        }

    }
    traverse(a,n);
}
int main()
{
    int a[10000];
    int i,j;
    for(i=0;i<10000;i++)
    {
       a[i]=rand()%10000 + 1;
    }
    for(j=0;j<20;j++)
    {
        bubblesort(a,10000);
    }

    return 0;
}
