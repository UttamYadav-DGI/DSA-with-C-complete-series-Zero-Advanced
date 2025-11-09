#include<iostream>
using namespace std;
int main()
{
  float x;
  cin>>x;
  int y=(int)x;
 // cout<<x-y;
  if(y<0)
  {
    y=y-1; // agr value negative hai to ( -1.3-1) real value hamesa no. k left side vali hote hai.
  }
  float z=(float)y;
  x=x-z;
  cout<<x;
  return 0;
}