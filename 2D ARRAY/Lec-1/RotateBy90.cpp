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
   
    //transpose matrix;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
       // cout<<endl;
    }
    // reverse krna hai sbhi row koo
  for(int k=0;k<n;k++) // row koo transverse kr rhe hai
  {
    int i=0;
    int j=n-1;
    while(j>i)
    {
        int temp=arr[k][i];
        arr[k][i]=arr[k][j];
        arr[k][j]=temp;
        i++;j--;
    }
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

