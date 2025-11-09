#include<iostream>
using namespace std;
void Sum1toN(int sum,int n)
{
    if(n==0)
    {
        cout<<sum<<endl;
        return;
    }
    Sum1toN(sum+n,n-1);
}
int sum2(int n)//recurssive solution
{
    if(n==0) return 0;
   return n+sum2(n-1);
}
int main()
{
   // Sum1toN(0,4);
 cout<<sum2(10);//only 1 parameter pass or return type pass
}