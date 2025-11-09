#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    // if(a>b)
    // {
    //     cout<<a<<"is greater";
    // }
    //  if(b>c)
    // {
    //     cout<<b<<"is greater";
    // }
    //  if(c>a)
    // {
    //     cout<<c<<"is greater";
    // }
//                                              SECOND METHOD
// if(a>b && a>c)
// {
//     cout<<a<<"greater";
// }
// if(b>a && b>c)
// {
//     cout<<b<<"greater";
// }
// else
// {
//     cout<<c<<"greater";
// }
// return 0;
 
//                                                          THIRD METHOD
if(a>b && b>c)
{
    cout<<a<<"greater";
}
else if(b>c && b>a)
{
    cout<<b<<"greater";
}
else
{
    cout<<c<<"greater";
}
return 0;
}