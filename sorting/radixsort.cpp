#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void radixsort(int a[], int n)
{
    vector<int> bucket[14];
    vector<int> bucket1[14];
    vector<int> bucket2;

    int r = 0, k = 10, p, i, x, h;
    while (r < 3)
    {
        if (r == 0)
        {
            for (i = 0; i < 14; i++)
            {
                x = a[i] % k;
                bucket[x].push_back(a[i]);
            }
        }
        else if (r == 1)
        {
            for (i = 0; i < 14; i++)
            {
                h = a[i] / k;
                x = h % k;
                bucket1[x].push_back(a[i]);
            }
        }
        else if (r == 2)
        {
            for (i = 0; i < 14; i++)
            {

                x = a[i] % 100;
                bucket2[x].push_back(a[i]);
            }
        }

        r++;
    }
    for (i = 0; i < 14; i++)
        sort(bucket[i].begin(), bucket[i].end());

    for (i = 0; i < 14; i++)
        sort(bucket1[i].begin(), bucket1[i].end());

    for (i = 0; i < 14; i++)
        sort(bucket2[i].begin(), bucket2[i].end());

    for (i = 0; i < bucket2.size(); i++)
    {
        cout << bucket2[i] << " ";
    }
}

int main()
{
    int a[15] = {123, 322, 453, 543, 754, 742, 525, 575, 679, 678, 456, 345, 234, 347, 321};
    radixsort(a, 15);
    return 0;
}
