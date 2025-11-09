#include<iostream>
using namespace std;
int HCF(int x,int y)
{ int hcf=1;
    for(int i=min(x,y);i>=1;i--) // more effiecient  for(int i=1;i<=min(x,y);i++)
    {
        if(x%i==0 && y%i==0)
        {
    hcf=i;
    break;
        }
    }
    return hcf;
}
int main()
{
    int n;
    cin>>n;
    int m;
  cin>>m;
    cout<<HCF(n,m);
}