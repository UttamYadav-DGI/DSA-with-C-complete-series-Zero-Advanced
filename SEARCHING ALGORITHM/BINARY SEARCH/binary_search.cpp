#include<iostream>
using namespace std;
int main()
{
    int arr[]={0,1,2,2,3,3,3,3,4,4,5,8,9};
    int n=13;
    int x=3;
    int low=0;
   
    int high=n-1;
    bool flag=false; //mid ele not found
    while(low<=high)
    {
        int mid=low+(high-low)/2;
        if(arr[mid]==x)
        {
          cout<<mid;
          
          flag=true;//found

        }
        else if(arr[mid]<x)
        {
            low=mid+1;
        }
        else high=mid-1;

    }
   // if(flag==true)
}