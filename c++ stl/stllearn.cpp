#include <iostream>
#include <vector>
using namespace std;
int main()
{ // vector/////

    vector<int> v(5);     // default 0 value
    vector<int> v1(5, 2); // default 2 value
    vector<int> v2[5];    // 2d array array 0f vector
    cout << "size" << v.size() << endl;
    cout << "capacity" << v.capacity() << endl;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    cout << "size" << v.size() << endl;
    cout << "capacity" << v.capacity() << endl;

    for (int i = 0; i < v.size(); i++)
    {
        // cout<<v[i]<<" ";  //1 2 3 4 ...
        cout << v.at(i); // new way to print an array
    }
    v.pop_back(); // delete the last index value
    return 0;
}
