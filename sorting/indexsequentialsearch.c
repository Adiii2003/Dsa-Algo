#include <stdio.h>
#include <stdlib.h>

int indexsequencesearch(int a[], int x, int n)
{
    int low = 0, high = n - 1;
    if (a[low] > x || a[high] < x)
        return -1;
    int i = 0;
    while (i < n && x > a[i])
    {
        i += 4;
    }
    if (x == a[i])
        return i;
    else
    {
        int fi = i - 3;
        int li = i - 1;
        for (int j = fi; j <= li; j++)
        {
            if (a[j] == x)
                return j;
        }
        return -1;
    }
}

int main()
{
    int a[24], n, x, index;

    printf("Enter number of elements to be inserted\n");
    scanf("%d", &n);

    printf("Enter Elements in array\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter Element to be Searched\n");
    scanf("%d", &x);

    index = indexsequencesearch(a, x, n);

    printf("The Index at which %d is present is %d\n", x, index);

    return 0;
}
