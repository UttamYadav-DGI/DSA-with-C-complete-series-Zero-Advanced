#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<" enter Row and column no"; // row and column nomis odd
    cin>>n;
    int arr[n][n];
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>arr[i][j];
        }
    }
     for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
//print middle term
int mid=n/2+1;
 for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
         if(i==mid || j==mid)  cout<<arr[i][j]<<" ";
         else cout<<" ";
          
        }
        cout<<endl;
    }

}