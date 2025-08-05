
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
DFS_recursion(int i, vector<int> adj[], vector<int> &status)
{
    status[i] = 1;
    cout << i << " ,";
    for (int j = 0; j < adj[i].size(); j++)
    {
        int y = adj[i][j];
        if (status[y] == 0)
        {
            DFS_recursion(y, adj, status);
        }
    }
}

/****************************************/
DFS(int v, vector<int> adj[])
{
    vector<int> status(v, 0);
    for (int i = 0; i < v; i++)
    {

        if (status[i] == 0)
            DFS_recursion(i, adj, status);
    }
}
int main()
{
    int E, N;
    int a, b;

    cout << "enter the no. of vertices: "; ////ADJACENCY LIST////
    cin >> N;
    vector<int> adj[N];
    cout << "enter the no. of edges: ";
    cin >> E;
    for (int i = 1; i <= E; i++)
    {
        cout << "enter the points of edges :" << i << ":";
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for (int i = 0; i < N; i++)
    {
        cout << i << ":";
        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << ",";
        }
        cout << endl;
    }
    DFS(N, adj);

    return 0;
}
