#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bucketsort(double a[], int n)
{
    vector<double> bucket[10];

    for (int i = 0; i < 10; i++)
    {
        int x = (int)a[i] * 10;
        bucket[x].push_back(a[i]);
    }
    for (int i = 0; i < 10; i++)
        sort(bucket[i].begin(), bucket[i].end());

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < bucket[i].size(); j++)
            cout << bucket[i][j] << "\n";
    }
}

int main()
{
    double a[14] = {0.32, 0.23, 0.53, 0.77, 0.73, 0.98, 0.72, 0.87, 0.88, 0.54, 0.84, 0.32, 0.75, 0.12};
    bucketsort(a, 14);
    return 0;
}
