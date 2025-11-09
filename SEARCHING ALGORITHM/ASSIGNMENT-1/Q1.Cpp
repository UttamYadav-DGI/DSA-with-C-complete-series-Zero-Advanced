#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,3,4,4,4,5};
    int n=8;
    int x=3;
    int low=0;
    int high=n-1;
    int mid=-1;
    while(low<=high)
    {
         mid=low+(high-low)/2;
        if(arr[mid]==x)
        {
            if(arr[mid+1]==x)
            {
                low=mid+1;
                
            }
            else{ cout<<mid; break;}

        }
        else if(arr[mid]<x)
        {
            low=mid+1;
        }
        else high=mid-1;

    }
    // cout<<mid;
}