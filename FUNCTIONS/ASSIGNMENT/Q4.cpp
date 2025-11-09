#include<iostream>
using namespace std;
int  count (int n)
{
    int ld=0;
   int count=0;
    while(n>0)
    {
ld=n%10;
count++;
n/=10;
    }
    return count*count;
}
int main()
{
    int n;
    cin>>n;
    cout<<count(n);
}