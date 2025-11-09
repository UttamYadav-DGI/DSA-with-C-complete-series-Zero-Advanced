//greatest common divisor
#include<iostream>
using namespace std;
// iterative solution    //time complexity O(n)
// int GCD(int x,int y)
// {
//     for(int i=min(x,y);i>=2;i--)
//     {
//         if(x%i==0 && y%i==0) return i;
      
//     }
//     return 1;
// }
// recursive solutuion        // time complexity O(log(a+b))
int GCD(int x,int y)
{
    if(x==0) return y;
    else return GCD(y%x,x);
}
int main()
{
    int x=45;
    int y=23;
    cout<<GCD(x,y);
}