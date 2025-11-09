#include<iostream>
using namespace std;
int main()
{
    int arr[]={0,0,1,1,1,1};
    int n=6;
   int count=0;
    int low=0;
    int high=n-1;
   int index=-1;
    while(low<=high)
    {
        int mid=low+(high-low)/2;
        if(arr[mid]==1)
        {
            
          index=mid;
          break;

        }
        else if(arr[mid]<1)
        {
            low=mid+1;
        }
        else high=mid-1;

    }
    count=n-index;
    cout<<count;
    // cout<<mid;
}