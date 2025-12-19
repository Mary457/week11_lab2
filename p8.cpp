#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    cout<<"Enter number of elements : ";\
    cin>>n;
    vector<int> v(n);
    cout<<"Enter elements : ";
    for (int i = 0; i < n; i++)
    {
        cin>>nums;
        v.push_back(nums);
    }
    vector <int> result;
    if (!v.empty())
    {
        result.push_back(v[0]);
        for (int i = 1; i < v.size(); i++)
        {
            if (v[i] != v[i - 1])
            {
                result.push_back(v[i]);
            }
        }
    }
    for (int x: result) cout<<x<<" ";
    cout<<endl;
    return 0;
}