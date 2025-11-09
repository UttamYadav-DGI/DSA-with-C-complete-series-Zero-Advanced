#include<iostream>
using namespace std;
int main()
{
    int n=5; //row no
    int m=5; //column no
    int arr[n][m];
    // storing element
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        { 
            arr[i][j]=10;
           
        }
    }

    // print array 10 10 all index
      for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        { 
            cout<<arr[i][j]<<" ";
           
        }
        cout<<endl;
    }
}