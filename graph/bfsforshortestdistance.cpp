#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int v, E, a, b;
    cout << "enter the no. of vertices: "; /////ADJACENCY LIST/////////
    cin >> v;
    vector<int> adj[v];
    cout << "enter the no. of edges: ";
    cin >> E;
    for (int i = 1; i <= E; i++)
    {
        cout << "enter the end points of e : " << i;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for (int i = 0; i < v; i++)
    {
        cout << i << ":";
        for (int j = 0; j < adj[i].size(); j++) ///////ADJACENCY LIST ///////////////////////////////
        {
            cout << adj[i][j] << ",";
        }
        cout << endl;
    }

    cout << "BFS shortest distance";
    // cout<<endl;
    cout << "\n\n";
    queue<int> Q;
    vector<int> status(v, -1);
    Q.push(0);
    status[0] = 0;
    while (Q.size() != 0)
    {
        int x = Q.front();
        Q.pop();
        // cout<<x<<",";
        for (int j = 0; j < adj[x].size(); j++)
        {
            int y = adj[x][j];
            if (status[y] == -1)
            {
                status[y] = status[x] + 1;
                Q.push(y);
            }
        }
    }
    for (int i = 0; i < v; i++)
    {

        cout << i << ":" << status[i] << ", ";
    }
    return 0;
}
