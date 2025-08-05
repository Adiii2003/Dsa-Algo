#include <bits/stdc++.h>
using namespace std;
#define m 1000000007
long long int solve(int n, vector<int> &dp)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }
    long long int sum = 0;
    for (int k = 1; k <= n; k++)
    {
        long long int x = solve(k - 1, dp);
        long long int y = solve(n - k, dp);

        long long int result = ((x % m + y % m) % m);
        sum = (sum % m + result % m) % m;
    }
    return dp[n] = sum;
}
long long int uniqueBST(int n)
{
    vector<int> dp(n + 1, -1);
    return solve(n, dp);
}
int main()
{
    int n;
    cout << "ENTER THE NUMBER OF NODES : ";
    cin >> n;
    long long int ans = uniqueBST(n);
    cout << n << ":" << ans;
    return 0;
}