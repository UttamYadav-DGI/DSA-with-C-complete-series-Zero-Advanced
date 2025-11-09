#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<" Enter triangle sides";
    cin>>a>>b>>c;
    if(a==b==c)
    {
        cout<<"Equilateral triangle";
    }
    else if(a==b || b==c || a==c)
    {
        cout<<"isosclane triangle";
    }
    else
    {
        cout<<"scalene triangle";
    }
    return 0;
}