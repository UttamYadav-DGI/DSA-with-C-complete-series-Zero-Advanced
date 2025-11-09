#include<iostream>
#include<cmath>
using namespace std;
void factor(int n)
{
    
        for(int i=1;i<=n;i++)
        {
            if(n%i==0)  cout<<i<<" ";
           
        }
    }
void factor_inOptimize(int num)
{
    for(int i=1;i<sqrt(num);i++)
        {
            if(num%i==0) cout<<i<<" ";
        }
        for(int i=sqrt(num);i>=1;i--)
        {
           if(num%i==0) cout<<num/i<<" ";
        }
}
int  main()
{

    factor(14);
    cout<<endl;
    factor_inOptimize(14);
}