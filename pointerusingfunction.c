#include <stdio.h>
void traverse(int *t, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\n the address %d", t + i);
        printf("\n the value at address %d", *(t + i));
    }
}

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    traverse(arr, 5);

    return 0;
}
