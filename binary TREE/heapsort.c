#include<stdio.h>
#include<stdlib.h>
void Exchange(int *a,int *b)
{
    int t;
    t=(*a);
    (*a)=(*b);
    (*b)=t;
}
void MaxHeapify(int A[],int i,int N)
{
    int L,R,M;
    while(2*i+1<=N)
    {
       L=2*i+1;
       R=L+1;
       M=L;
       if(R<=N)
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
void BuildMaxHeap(int A[],int N)
{
    for(int i=(N-1)/2;i>=0;i--)
    {
        MaxHeapify(A,i,N);
    }
}
void HeapSort(int A[],int N)
{
    BuildMaxHeap(A,N);
    int last=N;
    while(last>0)
    {
        Exchange(&A[0],&A[last]);
        MaxHeapify(A,0,last-1);
        last=last-1;
    }
}
int main()
{
    int A[7]={5,2,3,8,6,7,9};
    HeapSort(A,7);
    for(int i=0;i<7;i++)
    {
        printf("%d\t",A[i]);
    }
    return 0;
}
