#include <bits/stdc++.h>
using namespace std;
/**************************************/

/**************************************/
int main()
{
    int n, E, a, b, c;
    cout << "enter the no. of vertices: "; /////ADJACENCY LIST/////////
    cin >> n;

    cout << "enter the no. of edges: ";
    cin >> E;
    int d[n][n] = {0};
    for (int i = 0; i < E; i++)
    {
        cout << "enter the end points of edges :" << i << ":";
        cin >> a >> b >> c;
        d[a][b] = c;
    }
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n; j++)
        {
            if (i != j)
            {
                if (d[i][j] == 0)
                    d[i][j] = INT_MAX / 2;

                else
                    d[i][j] = d[i][j];
            }
            // else
            //   d[i][j] = 0;
        }
    }
    for (int k = 0; k < n; k++)
    {

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
            }
        }
    }
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n; j++)
        {
            cout << d[i][j] << "  ";
        }
        cout << endl;
    }

    return 0;
}
