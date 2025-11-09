#include<iostream>
using namespace std;
int main()
{
    int x1,y1,x2,y2,x3,y3;
    int s1,s2; //agr point straight line m h to slope1 or slope2 equal hone chaiye
    cout<<"Enter point (x1,y1):";
  cin>>x1>>y1;
    cout<<"Enter point (x2,y2):";
cin>>x2>>y2;
    cout<<"Enter point (x2,y2):";
cin>>x3>>y3;
    cout<<"Enter point (x3,y3):";
s1=(y2-y1)/(x2-x1);
s2=(y3-y2)/(x3-x2);
if(s1==s2)
{
    cout<<"point are lie on a straight line:";
}
else
{
    cout<<"point are not lie on a straight line";
}
    return 0;
}