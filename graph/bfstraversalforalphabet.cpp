
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int E, N;
    char a, b;
    cout << "enter the no. of vertices: "; ////ADJACENCY LIST////
    cin >> N;
    vector<char> adj[N];
    cout << "enter the no. of edges: ";
    cin >> E;
    for (int i = 1; i <= E; i++)
    {
        cout << "enter the points of edges :" << i;
        cin >> a >> b;
        int x = a - 'a';
        int y = b - 'a';
        adj[x].push_back(b);
        adj[y].push_back(a);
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
    /*
        cout<<"BFS sequence";
        cout<<endl;
        queue<int>Q;
        vector<int>status(N);
        Q.push(0);
        status[0]=1;
        while(Q.size()!=0)
        {
            int x=Q.front();
            Q.pop();
            cout<<x<<",";
            for(int j=0;j<adj[x].size();j++)
            {
                int y=adj[x][j];
                if(status[y]==0)
                {
                    status[y]=1;
                    Q.push(y);
                }
            }
        }
        */
}
