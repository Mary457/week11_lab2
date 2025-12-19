#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    cout<<"enter the number of elements: ";
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        cin>>nums;
        v.push_back(nums);
    }
    for(int i=0;i<n;i++){
        if (v[i]%2==0) v[i]/=2;
        else v[i]*=2;
    }

    for (int  x:v) cout<<x<<" ";
    cout<<endl;
    return 0;
}