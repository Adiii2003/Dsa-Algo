#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int isdigitcount(int n) {
    int c = 0;
    while (n > 0) {
        c++;
        n = n / 10;
    }
    return c;
}

void kaprekarNumbers(int p, int q) {
    vector<int> k;
   long long x, r, n, a, sum;
    while (p <= q) {
        x = p  * p;
        r = 1;
        n = x;
        sum = 0;
        while (x > 0) {
            int d = isdigitcount(n);
            a = x % (int)pow(10.0, d);
            sum = sum + a;
            x = x / 10;
        }
        if (sum == p)
            k.push_back(p);

        p++;
    }
    if (k.size() == 0)
        cout << "INVALID RANGE";
    else {
        for (auto i : k)
            cout << i << " ";
    }
}

int main() {
    int a=1;
    int b=100;
    kaprekarNumbers(a,b);

    return 0;
}
