#include <iostream>
#include <vector> //adjaceny list
using namespace std;
int main()
{
    int v, e;
    cout << "how many vertex are there in the graph:";
    cin >> v;
    cout << "how many edges are there in the graph:";
    cin >> e;
    int i, a, b;
    vector<int> adj[v];
    for (i = 1; i <= e; i++)
    {
        cout << "enter the end of the edges:" << i << ":";
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for (i = 0; i < v; i++)
    {

        cout << i << ":";
        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << ",";
        }
        cout << endl;
    }
    return 0;
}
