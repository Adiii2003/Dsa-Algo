#include<bits/stdc++.h>
using namespace std;
#define m 1000000007
long long int solve(int h,vector<int>&dp)
{
    if(h==1 || h==0)
    {
        return 1;
    }
    if(dp[h]!=-1)
    {
        return dp[h];
    }
    long long int righttree=((solve(h-2,dp))%m * (solve(h-1,dp))%m)%m;
    long long int lefttree=((solve(h-1,dp))%m * (solve(h-2,dp))%m)%m;
    long long int equaltree=((solve(h-1,dp))%m * (solve(h-1,dp))%m)%m;
    long long int unequal=(righttree%m+lefttree%m)%m;
    return dp[h]=(unequal%m+equaltree%m)%m;
}
long long heightBST(int h)
{
    vector<int>dp(h+1,-1);
    return solve(h,dp);
}
int main()
{
    int h;
    cin>>h;
    long long int height=heightBST(h);
    cout<<h<<":"<<height<<"\n";
    return 0;
}