#include <stdio.h>
void traverse(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d-->", a[i]);
    }
}
void bubblesort(int a[], int n)
{
    int i, j, flag = 1, t;
    for (i = 0; i <= n - 2 && flag == 1; i++)
    {
        flag = 0;
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                flag = 1;
            }
        }
    }
    traverse(a, n);
}
void selectionsort(int a[], int n)
{
    int i, j, min, t;
    for (i = 0; i <= n - 2; i++)
    {
        min = i;
        for (j = i + 1; j <= n - 1; j++)
        {
            if (a[j] < a[min])
                min = j;
        }
        t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
    traverse(a, n);
}
void insertionsort(int a[], int n)
{
    int i, j, min, t;
    for (i = 0; i <= n - 2; i++)
    {
        t = a[i + 1];
        j = i;
        while (i >= 0 && a[j] > t)
        {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = t;
    }
    traverse(a, n);
}
int main()
{
    int a[10] = {10, 5, 7, 3, 15, 8};
    printf("\n unsorted array\n");
    traverse(a, 6);
    printf("\n sorted array using selection sort\n");
    selectionsort(a, 6);
    printf("\n sorted array using bubble sort\n");
    bubblesort(a, 6);
    printf("\n sorted array using insertion sort\n");
    insertionsort(a, 6);

    return 0;
}
