#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> arr1 = {1, 2, 3, 4, 5};
    vector<int> arr2 = {2, 4, 6, 8, 10};
    vector<int> arr3 = {2, 4, 7, 10};
    vector<int> ans;
    int n = arr1.size();
    int m = arr2.size();
    int o = arr3.size();
    int i = 0;
    int j = 0;
    int k = 0;
    while (i < n && j < m)
    {
        if (arr1[i] == arr2[j])
        {
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
        else if (arr1[i] > arr2[j])
        {
            j++;
        }
        else
        {
            i++;
        }
    }
    int p = ans.size();
    int l = 0;
    vector<int> ans1;
    while (l < p && k < o)
    {
        if (ans[l] == arr3[k])
        {
            ans1.push_back(arr3[k]);
            l++;
            k++;
        }
        else if (ans1[l] > arr3[k])
        {
            k++;
        }
        else
        {
            l++;
        }
    }
    for (int i = 0; i < ans1.size(); i++)
    {
        cout << ans1[i] << " ";
    }
}