#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
     int m=n-1;
    int nst=m;
    int nsp1=1;
    int nsp2=1;
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        for(int k=1;k<=(nsp2+4);k++)
        {
            cout<<" ";
        }
        nsp2-=2;
         for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        cout<<endl;

    }

    for(int i=1;i<=2*n-1;i++)
    {
        cout<<"*";
    }
    cout<<endl;
     for(int i=1;i<=2*n-1;i++)
    {
        cout<<"*";
    }
    cout<<endl;
   
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=nst;j++)
        {
            cout<<"*";
        }
        
        for(int k=1;k<=nsp1;k++)
        {
            cout<<" ";
        }
        nsp1+=2;
         for(int j=1;j<=nst;j++)
        {
            cout<<"*";
        }
        nst--;
        cout<<endl;
    }
}
