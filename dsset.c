#include <stdio.h>
void traverse(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d  ", a[i]);
    }
}
void mergearray(int a[], int n, int b[], int m)
{
    int c[13];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {

            c[k] = b[j];
            j++;
            k++;
        }
    }
    while (i < n)
    {
        c[k] = a[i];
        k++;
        i++;
    }

    while (j < m)
    {
        c[k] = b[j];
        k++;
        j++;
    }

    traverse(c, k);
}
void unionarray(int a[], int n, int b[], int m)
{
    int c[13];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {
            if (a[i] > b[j])
            {

                c[k] = b[j];
                j++;
                k++;
            }
            else
            {
                c[k] = a[i];
                i++;
                j++;
                k++;
            }
        }
    }
    while (i < n)
    {
        c[k] = a[i];
        k++;
        i++;
    }

    while (j < m)
    {
        c[k] = b[j];
        k++;
        j++;
    }

    traverse(c, k);
}
void interarray(int a[], int n, int b[], int m)
{
    int c[13];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {

            i++;
        }
        else
        {
            if (a[i] > b[j])
            {

                j++;
            }
            else
            {
                c[k] = a[i];
                i++;
                k++;
                j++;
            }
        }
    }

    traverse(c, k);
}

void minusarray(int a[], int n, int b[], int m)
{
    int c[13];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {

            if (a[i] > b[j])
            {
                j++;
            }
            else
            {
                i++;
                j++;
            }
        }
    }
    while (i < n)
    {
        c[k] = a[i];
        k++;
        i++;
    }

    while (j < m)
    {
        c[k] = b[j];
        k++;
        j++;
    }

    traverse(c, k);
}

void symmarray(int a[], int n, int b[], int m)
{
    int c[13];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {
            if (a[i] > b[j])
            {

                c[k] = b[j];
                j++;
                k++;
            }
            else
            {

                i++;
                j++;
            }
        }
    }
    while (i < n)
    {
        c[k] = a[i];
        k++;
        i++;
    }

    while (j < m)
    {
        c[k] = b[j];
        k++;
        j++;
    }

    traverse(c, k);
}

int main()

{
    int a[] = {2, 4, 6, 8, 10, 12};
    int b[] = {1, 3, 4, 5, 6, 7, 8};
    int n, m;
    n = 6;
    m = 7;
    traverse(a, 6);
    printf("\n\n");
    traverse(b, 7);
    printf("\n\n");
    printf("merge\n");
    mergearray(a, n, b, m);
    printf("\n\n");
    printf("union array\n");
    unionarray(a, n, b, m);
    printf("\n\n");
    printf("inter\n");
    interarray(a, n, b, m);
    printf("\n\n");
    printf("minus\n");
    minusarray(a, n, b, m);
    printf("\n\n");
    printf("symm\n");
    symmarray(a, n, b, m);
    return 0;
}
