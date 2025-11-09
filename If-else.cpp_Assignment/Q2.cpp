#include<iostream>
using namespace std;
int main()
{
    float r;
    cout<<"Enter Radius:";
    cin>>r;
    float area=3.14*r*r;
    float Circumfrence=3.14*2*r;
    if(area>Circumfrence) cout<<area<<"area is greater";
    else cout<<Circumfrence<<"circumfrence is greater";
    return 0;

}