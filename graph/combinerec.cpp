#include<bits/stdc++.h>
using namespace std;

void combineDigits(vector<int>& arr, int index, int& digits)
{
    if (index >= arr.size())
    {
        // Base case: print the combined number when all digits are processed.
        cout << digits << endl;
        return;
    }
    
    digits = digits * 10 + arr[index];  // Keep combining the digits
    combineDigits(arr, index + 1, digits);
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    int index = 0;
    int digits = 0;
    
    combineDigits(arr, index, digits);  // Start combining digits

    return 0;
}
