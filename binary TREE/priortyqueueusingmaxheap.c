#include<stdio.h>
#include<stdlib.h>
int n=-1;
void traversal(int a[])
{

    for(int i=0; i<=n; i++)
    {
        printf("%d\t",a[i]);
    }
}
/*********************************************************/
void Exchange(int *a,int *b)
{
    int t;
    t=(*a);
    (*a)=(*b);       /*******************************Ascending priority queue*****************/
    (*b)=t;
}
void MaxHeapify(int A[],int i)
{
    int L,R,M;
    while(2*i+1<=n)
    {
        L=2*i+1;
        R=L+1;
        M=L;
        if(R<=n)
        {
            if(A[R]>A[L])
            {
                M=R;
            }
        }
        if(A[M]>A[i])
        {
            Exchange(&A[M],&A[i]);
        }
        else
        {
            break;
        }
        i=M;

    }
}
/******************************************************/
void enqueue(int a[],int x)
{
    int p,c;

    a[n+1]=x;
    n=n+1;
    p=(n-1)/2;
    c=n;
    while(c>0 && a[c]>a[p])
    {
        Exchange(&(a[c]),&(a[p]));
        c=p;
        p=(p-1)/2;

    }


}
/******************************************************/
int dequeue(int a[])
{
    int x;

    x=a[0];
    a[0]=a[n];
    n=n-1;
    MaxHeapify(a,0);
    return  x;


}
/******************************************************/

int main()
{
    int a[100],choice ;





    printf("\n enter the choice 1 for enqueue\n");
    printf("\n enter the choice 2 for dequeue\n");
    printf("\n enter the choice\n");
    scanf("%d",&choice);


    if (choice==1)
    {
        for(int i=0; i<5; i++)
        {
            int s;
            printf("\n enter the element to be inserted\n");
            scanf("%d",&s);
            enqueue(a,s);


        }
        printf("\n\n");
        printf("\n after insertion \n");
        traversal(a);
    }
    printf("\n enter the choice 1 for enqueue\n");
    printf("\n enter the choice 2 for dequeue\n");
    printf("\n enter the choice\n");
    scanf("%d",&choice);

     if(choice ==2)
    {
        int c=dequeue(a);
        printf("\n\n");
        printf("\n the deleted element is:%d",c );
        printf("\n after deletion \n");
        traversal(a);
    }
    else
        printf("default choice \n");









    return 0;
}
