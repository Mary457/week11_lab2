
#include <vector>
using namespace std;

int main()
{
    int n, nums;
    cout<<"enter the number of elements: ";
    cin>>n;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        cin>>nums;
        v.push_back(nums);
    }
    int uniqueCount=0;
    for (int i = 0; i < n; i++)
    {
        bool isUnique = true;
        for (int j = 0; j < i; j++)
        {
            if (v[j] == v[i])
            {
                isUnique = false;
                break;
            }
        }
        if (isUnique) uniqueCount++;

    }
    cout<<"Number of unique elements: "<<uniqueCount;
    return 0;
}