#include<iostream>
using namespace std;
int sum(int x,int y)
{
    return x+y;
}
int main()
{
    int x,y;
    cin>>x>>y;
    sum(x,y);
    cout<<sum(x,y);
}