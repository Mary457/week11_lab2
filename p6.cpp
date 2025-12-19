#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    vector<int> v;
    cout<<"Enter number of elements: ";
    cin>>n;
    for(int i=1; i<n; i++)
    {
        cin>>nums;
        v.push_back(nums);
    }
    bool isSorted = true;
    for(int i=0; i<n-1; i++)
    {
        if(v[i]>v[i+1]){ isSorted = false; break;}
    }
    if(isSorted)
    {
        cout<<"sorted"<<endl;
    } else
    {
        cout<<"not sorted"<<endl;
    }
    return 0;
}
