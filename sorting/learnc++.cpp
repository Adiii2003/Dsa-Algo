#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
/*int main()
{
    /* vector<int>v;  //array declaration
     cout<<v.size()<<"\n";
     v.push_back(11);
     v.push_back(23);
     v.push_back(343);
     v.push_back(423);
     v.push_back(215);
     v.push_back(6);
    // cout<<v.size()
     //for(int i=0;i<6;i++)
        // cout<<v[i]<<" ";
     int n=v.size();
     for(int i=0;i<n;i++)       // method to print array in c++ (auto)also
       cout<<v[i]<<" ";
       cout<<"\n";
       for(auto i:v)
         cout<<i<<" ";
       sort(v.begin(),v.end()); //in build function to sort array in c++
         cout<<"\n";

       for(auto i:v)
         cout<<i<<" ";*/

// creating a 2 d array
vector<int> v[5]; // 3  stand for row
v[0].push_back(1);
v[0].push_back(21);
v[0].push_back(13);
v[0].push_back(40);
v[1].push_back(35);
v[1].push_back(56);
v[1].push_back(72);
v[2].push_back(822);
v[2].push_back(923);
v[2].push_back(130);
v[2].push_back(131);
v[2].push_back(1276);
v[3].push_back(1322);
v[3].push_back(1324);
v[4].push_back(1005);
v[4].push_back(16);

v[4].push_back(17);
v[4].push_back(18);
v[4].push_back(19);

v[4].push_back(20);
// int m;
// cout<<"enter the value of m";
// cin>>m;

/*   for(int i=0; i<5; i++)
   {
       for(int j=0; j<v[i].size(); j++)
       {
           cout<<v[i][j]<<" ";
       }
       cout<<"\n";
   }
   cout<<" AAyush\n";
   for(int i=0; i<5; i++)
       sort(v[i].begin(),v[i].end());

   for(int i=0;i<5;i++)
   {
       for(int j=0; j<v[i].size(); j++)
       {
           cout<<v[i][j]<<" ";
       }
       cout<<"\n";
   }
   return 0;
}*/
