#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int r, c;
    cout<<"enter the number of rows and columns: \n";
    cin>>r>>c;
    vector<vector<int>>mat1(r, vector<int>(c));
    vector<vector<int>>mat2(r, vector<int>(c));
    cout<<"enter elements of first matrix: ";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin>>mat1[i][j];
        }
    }
    cout<<"enter elements of second matrix: ";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin>>mat2[i][j];
        }
    }
    vector<vector<int>>sumMat(r, vector<int>(c));
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sumMat[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
    cout<<"sum matrix: ";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout<<sumMat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}