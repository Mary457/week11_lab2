#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int nums;
    int evenCount=0, oddCount=0;
    vector<int> v;

    cout<<"Enter number of elements(negative to quit ): ";
    while (true){
        cin>>nums;
        if (nums<0) {break;}
        v.push_back(nums);
    }

    for (int x:v)
    {
        if (x%2==0) evenCount++;
        else oddCount++;
    }
    cout<<"Number of even elements: "<<evenCount;
    cout<<"\nNumber of odd elements: "<<oddCount;
    cout<<endl;
    return 0;
}