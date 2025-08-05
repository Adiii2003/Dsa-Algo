#include <bits/stdc++.h>
using namespace std;
int maxSubArray(vector<int> &nums)
{
    int sum = 0;
    int maxi = nums[0];
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        sum = sum + nums[i];
        maxi = max(maxi, sum);
        if (sum < 0)
        {
            sum = 0;
        }
    }
    return maxi;
}
int main()
{
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int max_sum = maxSubArray(nums);
    cout << "Maximum contiguous sum is " << max_sum;
    return 0;
}
