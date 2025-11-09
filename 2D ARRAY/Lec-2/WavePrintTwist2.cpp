#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter 1st matrix row and column";
    cin>>n>>m;
    int a[n][m];
      cout<<"Enter 1st matrix Element";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<endl;

 for(int j=0;j<m;j++)
    {
if(j%2==0)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
}
else
{
    for(int i=n-1;i>=0;i--)
    {
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
}
    }

}