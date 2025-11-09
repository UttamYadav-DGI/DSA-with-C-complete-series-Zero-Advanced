#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,4,5,9,15,18,21,24};
   int n=9;
    int x=22;
    int low=0;
    int high=n-1;
    bool flag=false;
    while(high>=low)
    {
    int mid=low+(high-low)/2;
    if(arr[mid]==x) {  flag=true;  cout<<(mid-1);}
    else if(arr[mid]<x) low=mid+1;//always)
    else if(arr[mid]>x) high=mid-1;
    }
if(flag==false)
{
    cout<<arr[high]; //lowerbound
}

}