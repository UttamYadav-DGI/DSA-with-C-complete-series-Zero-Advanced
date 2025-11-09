#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    if((a+b>c)|| (a+c)>b|| (b+c)>a)
    {
        cout<<"Triangle sides are possible";
    }
    else
    {
        cout<<"Triangle sides not possible";
    }
    return 0;
}