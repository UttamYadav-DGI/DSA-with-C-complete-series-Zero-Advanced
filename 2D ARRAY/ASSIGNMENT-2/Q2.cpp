#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter matrix row and column";
    cin>>n>>m;
    int a[n][m];
      cout<<"Enter matrix Element";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
        
    }
   cout<<endl;
     //transpose matrix;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            int temp=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
       // cout<<endl;
    }
//reverse the row term
 for(int i=n-1;i>=0;i--)
    {
        for(int j=0;j<m;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
        
    }
}
