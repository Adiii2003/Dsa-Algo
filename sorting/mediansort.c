#include<stdio.h>
#include<limits.h>
#include<time.h>
/**************************************************/
int partition(int a[],int low,int high)
{
    int i=0,j=0,piv,t;

    int mid;
    mid=(low+high)/2;
    t=a[mid];
    a[mid]=a[low];
    a[low]=t;
    i=low;
    j=high+1;
    piv=a[low];
    do
    {
        do
        {
            i++;

        }while(a[i]<piv);

        do
        {
            j--;

        }while(a[j]>piv);

        if(i<j)
        {
            t=a[i];
            a[i]=a[j];
            a[j]=t;

        }
    }while(i<j);

    t=a[j];
    a[j]=a[low];
    a[low]=t;

    return j;
}

/*****************************************/
void medianquicksort(int a[],int low,int high){
    int j;
    if(low<high)
    {
      j=partition(a,low,high);
      medianquicksort(a,low,j-1);
      medianquicksort(a,j+1,high);
    }
}
/***************************************/

/****************************************/
int main()
{

    int a[10]={15,25,35,60,10,5,2,3,19};
    a[9]=INT_MAX;


    medianquicksort(a,0,8);
    for(int i=0;i<9;i++)
    {
        printf("%d-->",a[i]);
    }




    return 0;
}

