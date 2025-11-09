#include<iostream>
#include<climits>
using namespace std;
int main()
{ int arr[5]={1,2,3,4,5};
    int max1,max2=INT_MIN;
for(int i=0;i<=4;i++)
{
if(max1<arr[i])
{
    max2=max1;
    max1=arr[i];
}
else if(max2<arr[i] && arr[i]!=max1)
{
    max2=arr[i];
}
}
if(max2==INT_MIN)
{
    cout<<"no second largest element found";
}
else 
{
    cout<<max2;
}
return 0;
}

