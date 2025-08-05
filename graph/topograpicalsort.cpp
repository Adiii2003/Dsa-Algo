#include <iostream>
#include <vector>
#include <queue>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int V, E, a, b;
    cout << "enter the no. of vertices: "; /////ADJACENCY LIST/////////
    cin >> V;
    vector<int> adj[V];
    cout << "enter the no. of edges: ";
    cin >> E;
    for (int i = 1; i <= E; i++)
    {
        cout << "enter the end points of edges :" << i << ":";
        cin >> a >> b;
        adj[a].push_back(b); // direct adj. matrix....
    }
    cout << "OUT degree \n";
    for (int i = 0; i < V; i++)
    {
        cout << i << ":" << adj[i].size() << endl;
    }
    vector<int> indeg(V);
    for (int i = 0; i < V; i++)
    {

        for (int j = 0; j < adj[i].size(); j++)
        {
            int y = adj[i][j];
            indeg[y]++;
        }
    }
    cout << "IN degree \n";
    for (int i = 0; i < V; i++)
    {

        cout << i << ":" << indeg[i] << endl;
    }

    queue<int> q;
    for (int i = 0; i < V; i++)
    {

        if (indeg[i] == 0)
            q.push(i);
    }

    cout << "topographical order \n";

    while (!q.empty())
    {

        int x = q.front();
        q.pop();
        cout << x << " ,";
        for (int j = 0; j < adj[x].size(); j++)
        {

            int y = adj[x][j];
            indeg[y]--;
            if (indeg[y] == 0)
                q.push(y);
        }
    }

    return 0;
}
