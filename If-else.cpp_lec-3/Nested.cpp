//divisible by 5 and 3 but not 15

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
  if(n%5==0 || n%3==0)
  {
    if(n%15!=0)
    {
        cout<<" divisible by 5 and 3 but not 15";
    }
    else
    {
        cout<<"condition not match";
    }

  }
  else
  {
    cout<<"invalid";
  }
  return 0;
}
