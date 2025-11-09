#include<iostream>
using namespace std;
void Reverse(int n,int ans)
{
    if(n==0)
    {   cout<<ans;
        return;}
    int digit=n%10;
    ans=ans*10+digit;
    Reverse(n/10,ans);
}
int main()
{
    int n;
    cin>>n;
    int ans=0;
    Reverse(n,ans);
    
}