#include <iostream>
#include <vector>
#include <queue>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<pair<int, int>> process;
    process.push_back({0, 7});
    process.push_back({0, 5});
    process.push_back({0, 3});
    process.push_back({3, 8});
    process.push_back({4, 2});
    pair<int, int> p;
    cout << "pairs in vector" << "\n";
    for (unsigned int i = 0; i < process.size(); i++)
    {

        p = process[i];
        cout << p.first << ",";
        cout << p.second << " ";
        cout << "\n";
    }
    cout << endl;
    cout << "pairs in queue" << "\n";
    queue<pair<int, int>> q;
    q.push({0, 7});
    q.push({0, 5});
    q.push({0, 3});
    q.push({3, 8});
    q.push({4, 2});

    pair<int, int> a;
    while (!q.empty())
    {
        a = q.front();
        q.pop();
        cout << a.first << ",";
        cout << a.second << " ";
        cout << "\n";
    }
    cout << "\n";
    cout << "printing elements in 2d vector" << "\n";
    int n = 5;
    vector<vector<int>> status(n, vector<int>(n, -1));
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n; j++)
        {

            cout << status[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
