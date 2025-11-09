#include<iostream>
using namespace std;
int main()
{
    int arr[]={-8,-2,0,1,3};
    int n=sizeof(arr)/4;
    bool flag=false;
    int x=1;
    for(int i=0;i<n;i++)
    {
      if(arr[i]<=0) continue;
      if(x!=arr[i])
      {
        cout<<x;
        flag=true;
      }
      else x++;
    }
    if(flag==false)
    {
        cout<<"There is no missing element";
    }
}