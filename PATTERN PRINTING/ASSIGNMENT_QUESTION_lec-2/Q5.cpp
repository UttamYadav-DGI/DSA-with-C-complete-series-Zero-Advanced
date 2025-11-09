#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
      for(int i=1;i<=n;i++)
      {
        cout<<i;
      }
      for(int i=n-1;i>=1;i--)
      {
        cout<<i;
      }
      cout<<endl;
      int m=n-1;
      for(int i=1;i<=m;i++)
      {
        for(int j=1;j<=m+1-i;j++)
        {
            cout<<j;
        }
        for(int k=1;k<=2*i-1;k++)
        {
            cout<<" ";
        }
         for(int j=m+1-i;j>=1;j--)
        {
            cout<<j;
        }
        cout<<endl;
      }
}