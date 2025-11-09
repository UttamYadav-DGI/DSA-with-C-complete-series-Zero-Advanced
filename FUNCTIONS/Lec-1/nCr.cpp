#include<iostream>
using namespace std;
int fact(int x)
{ int f=1;
    for(int i=1;i<=x;i++)
    {
f*=i;
    }
    return f;
}
int main()
{
    int n;
    cin>>n;
    int r;
    cin>>r;
    fact(n);
    fact(r);
    fact(n-r);
    int nCr=fact(n)/(fact(r)*fact(n-r));
    cout<<nCr;
}