#include<iostream>
using namespace std;
bool checkPowof2(int n)
{
if(n==1) return true;
if(n%2==0)
{
    return checkPowof2(n/2);
}
return false;
}

int main()
{
   cout<<checkPowof2(16);
}