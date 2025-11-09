#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    int index;
    for(int i=0;i<=4;i++)
    {
        cin>>arr[i];
    }
  for(int i=0;i<=4;i++)
    {
       if(arr[i]==1)
       {
        index=i;
       }
    }
cout<<index;
return 0;
}