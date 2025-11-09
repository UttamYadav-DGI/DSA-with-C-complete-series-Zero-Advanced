#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter row/column number";
    cin>>n;
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    //transpose matrix;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)// j=i+1 islie hi kuki swap humjitna row hai usse 1 jada  column idx se swap kar rhe hai
        {
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
       // cout<<endl;
    }
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}