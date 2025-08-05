#include<stdio.h>
#include<stdlib.h>
/**************************/
void traverse(int a[],int low,int high)
{
    for(int i=low;i<high;i++)
    {
        printf("%d->",a[i]);
    }
}


 void merge(int a[],int low,int mid,int high)
{
    int i,j,k;
    int *c;
    c=malloc((high+1)*sizeof(int));
    i=low;
    j=mid+1;
    k=low;

    while(i<=mid && j<=high)
    {
        if(a[i]<a[j])
        {
           c[k]=a[i];
           k++;
           i++;
        }

        else
        {
           c[k]=a[j];
           k++;
           j++;
        }
    }
    while(i<=mid)
    {
        c[k]=a[i];
        k++;
         i++;
    }
     while(j<=high)
    {
        c[k]=a[j];
        k++;
        j++;
    }
    for(int i=low;i<=high;i++)
    {
        a[i]=c[i];
    }


}
/****************************/
void mergesort(int a[],int low,int high){
    int mid;
    if(low<high)
    {
       mid=(low+high)/2;
      mergesort(a,low,mid);
      mergesort(a,mid+1,high);
      merge(a,low,mid,high);
    }
}
/******************************/

int main()
{

    int a[15]={1,24,43,53,221,4,3,5,25,43,64,31,43,22,43};
    mergesort(a,0,14);
    traverse(a,0,14);
    return 0;
}
