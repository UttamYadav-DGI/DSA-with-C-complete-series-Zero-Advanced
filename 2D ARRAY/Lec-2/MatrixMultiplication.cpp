#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter 1st matrix row and column";
    cin>>n>>m;
    int a[n][m];
    int p,q;
    cout<<"Enter 2nd matrix row and column";
    cin>>p>>q;
    int b[p][q];
    if(m==p)
{
    cout<<"Enter 1st matrix Element";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
     cout<<"Enter 2nd matrix Element";
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            cin>>b[i][j];
        }
    }
    cout<<endl;
    int res[n][q];
    for(int i=0;i<n;i++)
    {
    for(int j=0;j<q;j++)
    { 
        res[i][j]=0;
        for(int k=0;k<p;k++)
        {
            res[i][j]+=a[i][k]*b[k][j];//res[i][j]=a[i][0]*b[0][j]+arr[i][1]*brr[1][j];
        }
    }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<q;j++)
        {
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
}
else     {
cout<<"Matrix multiplication not possible:";
    }
    return 0;
}