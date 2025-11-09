#include<iostream>
using namespace std;
int fact(int x)
{ int f=1;
    for(int i=2;i<=x;i++)
    {
f*=i;
    }
     return f;
}
    int iCj(int i,int j)
    {
        int iCj=fact(i)/(fact(j)*fact(i-j));
        return iCj;
    }


int main()
{
    int n;
    cin>>n;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<iCj(i,j)<<" ";
        }
        cout<<endl;
    }
}