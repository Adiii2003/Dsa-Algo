#include <stdio.h>
int main()
{
    int arr[10][10] = {0}, n;
    printf("enter the index of matrix");
    scanf("%d", &n);
    int r, c, k = 1, tr, tc;
    r = 0, c = n / 2;
    tr = r;
    tc = c;
    while (k < n * n)
    {
        tr--;
        if (tr < 0)
        {
            tr = n - 1;
            tc++;
        }
        else if (tc < n - 1)
            tc = 0;

        else if (arr[tr][tc] == 0)
        {
            arr[tr][tc] = ++k;
            r = tc;
            c = tc;
        }
        else
        {
            arr[tr + 1][tc] = ++k;
            r++;
        }
    }

    return 0;
}
