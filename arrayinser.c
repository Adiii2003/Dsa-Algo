#include<stdio.h>
 void traverse(int arr[],int size)
 {
     int i;
    for( i=0;i<size;i++)
    {
        printf("%d\t",arr[i]);
    }

 }
 int insertion(int arr[],int size,int element,int index,int capacity)
 {
     int i;
     if(size>=capacity)
        return -1;
    for( i=size-1;i>=index;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[index]=element;
    return 1;
 }

 void deletion(int arr[],int size,int index)
 {
     int i;
    for( i=index;i<size-1;i++)
    {
        arr[i]=arr[i+1];
    }

 }


    int main()
 {


    int arr[]={1,3,4,9,8};
    int size=5;
    traverse(arr,size);
    printf("\n\n");
    int element =5,index=2,capacity=20;
    insertion(arr,size,element,index,capacity);
    size+=1;
    printf("inserted array");
    printf("\n\n");
    traverse(arr,size);
    printf("\n\n");
    deletion(arr,size,index);
    size=size-1;
    printf("deleted array");
    printf("\n\n");
    traverse(arr,size);

}

