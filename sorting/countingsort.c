#include<stdio.h>
#include<stdlib.h>

void countingsorting(int a[], int n, int k)
{
    int *c, *ans, i;
    c = (int *)calloc((k+1), sizeof(int));
    ans = (int *)malloc(n * sizeof(int));

    // Count the occurrences of each element
    for(i = 0; i < n; i++)
    {
        c[a[i]] = c[a[i]] + 1;
    }

    // Calculate the cumulative count
    for(i = 1; i < k+1; i++)
    {
        c[i] = c[i] + c[i-1];
    }

    // Place the elements in the sorted order
    for(i = n-1; i >= 0; i--)
    {
        ans[c[a[i]] - 1] = a[i];
        c[a[i]] = c[a[i]] - 1;
    }

    // Copy the sorted elements back to the original array
    for(i = 0; i < n; i++)
    {
        a[i] = ans[i];
    }

    // Free the allocated memory
    free(c);
    free(ans);
}

int main()
{
    int a[]={7,6,3,1,4,3,1,7,2,3,7,6,8,6,1};

    countingsorting(a,14,8);

    return 0;
}
