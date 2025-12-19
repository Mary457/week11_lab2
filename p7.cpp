#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    cout<<"Enter the number of elements : ";
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        cin>>nums;
        v.push_back(nums);
    }
    int maxValue=v[0];
    int maxIndex=0;
    for(int i=1;i<n;i++)
    {
        if(v[i]>maxValue)
        {  maxValue=v[i];
            maxIndex=i;
        }
    }
    cout<<maxValue<<" "<<maxIndex;
    return 0;
}