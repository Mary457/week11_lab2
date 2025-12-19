#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    cout<<"enter the elements in the vectors:";
    cin>>n;
    vector<int> v1, v2;
    cout<<"enter the vector 1 elements: ";
    for (int i = 0; i < n; i++)
    {
        cin>>nums;
        v1.push_back(nums);
    }
    cout<<"enter the vector 2 elements: ";
    for (int i = 0; i < n; i++) {
        cin>>nums;
        v2.push_back(nums);
    }
    vector <int> vectorSum;
    for (int i = 0; i < n; i++)
    {
        vectorSum.push_back(v1[i] + v2[i]);
    }
    for (int x: vectorSum)
    {
        cout<<x<<" ";
    }
    return 0;
}