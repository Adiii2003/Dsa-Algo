
#include<iostream>
#include<vector>
#include<queue>

using namespace std;
 int DFS_recursion(int i, vector<int>adj[], vector<int>&status,int m)
{
    status[i] =1;
    cout<<i<<" ";
    m++;
    for(int j =0; j<adj[i].size(); j++)
    {
       int y = adj[i][j];
        if(status[y] == 0)
        {
          m = DFS_recursion(y,adj,status,m);
        }
    }
  return m;
}

/****************************************/
DFS(int v ,vector<int>adj[])
{
    vector<int>status(v,0);
    int m;
    for(int i =0; i< v; i++)
    {

        if(status[i] == 0)
        {

          m =0;
          m = DFS_recursion(i,adj,status,m);
          cout<<endl;
           cout<<m<<","<<"\n";
           cout<<endl;
        }

    }

}
int main()
{
    int E,N;
    int a,b;

    cout<<"enter the no. of vertices: ";   ////ADJACENCY LIST////
    cin>>N;
    vector<int>adj[N];
    cout<<"enter the no. of edges: ";
    cin>>E;
    for(int i=1;i<=E;i++)
    {
        cout<<"enter the points of edges :"<<i<<":";
        cin>>a>>b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i=0;i<N;i++)
    {
        cout<<i<<":";
        for(int j=0;j<adj[i].size();j++)
        {
            cout<<adj[i][j]<<",";
        }
        cout<<endl;
    }

  DFS(E,adj);


 return 0;



}
