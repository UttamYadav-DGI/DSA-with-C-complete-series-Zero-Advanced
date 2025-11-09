#include<iostream>
using namespace std;
int main()
{          //0 1 2 3 4 5
  int arr[]={1,2,2,3,4,5};
  int n=6;
  int low=0;
  int high=n-1;
  while(low<=high)
  {
    int mid=low+(high-low)/2;
    if(arr[mid]==mid+1) low=mid+1;
    if(arr[mid]==mid)
    {
      if(arr[mid]==arr[mid-1])
      {
        cout<<arr[mid];
        break;
      }
      else high=mid-1;
    }
  }
}