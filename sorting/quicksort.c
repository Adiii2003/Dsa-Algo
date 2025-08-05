#include <stdio.h>
#include <limits.h>
#include <time.h>
/**************************************************/
int partition(int a[], int low, int high)
{
    int i, j, piv, t;
    i = low;
    j = high + 1;
    piv = a[low];
    do
    {
        do
        {
            i++;

        } while (a[i] < piv);

        do
        {
            j--;

        } while (a[j] > piv);

        if (i < j)
        {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
        }
    } while (i < j);

    t = a[j];
    a[j] = a[low];
    a[low] = t;

    return j;
}
/*******************************************/
void quicksort(int a[], int low, int high)
{
    int j;
    if (low < high)
    {
        j = partition(a, low, high);
        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}
/*****************************************/
void medianquicksort(int a[], int low, int high)
{
    int j, mid, t;
    mid = (low + high) / 2;
    t = a[mid];
    a[mid] = a[low];
    a[low] = t;
    quicksort(a, low, high);
}
/***************************************/
void randomquicksort(int a[], int low, int high)
{
    int j, mid, t;
    int l = low;
    int h = high;

    int random = (rand() % (h - l + 1)) + l;
    t = a[low];
    a[low] = a[random];
    a[random] = t;

    quicksort(a, low, high);
}
/****************************************/
int main()
{

    int a[10] = {15, 25, 35, 60, 10, 5, 2, 3, 19};
    a[9] = INT_MAX;
    quicksort(a, 0, 8);
    printf("\n\n");
    for (int i = 0; i < 9; i++)
    {
        printf("%d-->", a[i]);
    }
    printf("\n\n");
    medianquicksort(a, 0, 8);
    for (int i = 0; i < 9; i++)
    {
        printf("%d-->", a[i]);
    }
    randomquicksort(a, 0, 8);
    printf("\n\n");
    for (int i = 0; i < 9; i++)
    {
        printf("%d-->", a[i]);
    }

    return 0;
}
