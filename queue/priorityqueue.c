#include<stdio.h>

   void traverse(int arr[],int n)
   {
       int i;
       printf("\nthe array is :");
       for(i=0;i<=n-1;i++)
       {

           printf("%d",arr[i]);
       }

   }

   void  arrayinsertion(int arr[],int n, int i,int x)
  {
      int j=0;
      for(j=n-1;j>=i;j--)
      {
          arr[j+1]=arr[j];
      }
      arr[i]=x;

  }
 void pqinsertion(int arr[],int n,int x)
 {
     int i=0;
      while(i<n&&x>=arr[i])
     {
       i=i+1;
     }
     arrayinsertion(arr,n,i,x);


 }
    void pqdeletion(int arr[],int n,int y)
    {
        int x;
        x=arr[y];
        arraydeletion(arr,n,x);

    }
    void arraydeletion(int arr[],int n,int x)
    {
        int j;
        for(j=x;j<=n-1;j++)
        {
            arr[j-1]=arr[j];
        }
    }


int main()
{
    int arr[5]={1,3,4,7,9};
    int n=5,ele,x;
    printf("enter the element to be inserted");
    scanf("\n%d",&ele);
    traverse(arr,n);
    printf("\n\n");
    pqinsertion(arr,n,ele);
    n=n+1;
    traverse(arr,n);
    printf("\n enter the index to be deleted\n\n");
    scanf("%d",&x);
    pqdeletion(arr,n,x);
    n=n-1;
    traverse(arr,n);



    return 0;
}
