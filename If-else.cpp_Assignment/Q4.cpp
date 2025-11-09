#include<iostream>
using namespace std;
int main()
{
    int l,b;
    cout<<"Enter length and breadth:";
    cin>>l>>b;
    int area=l*b;
    int perimeter=2*(l+b);
    if(area>perimeter) cout<<"area is greater";
    return 0;
}