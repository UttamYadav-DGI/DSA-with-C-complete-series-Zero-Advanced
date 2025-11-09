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
// printing diagonal element
 for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(i==j || n-1==i+j) cout<<a[i][j]<<" ";
            else cout<<" ";
        }
         cout<<endl;
    }
   

}
