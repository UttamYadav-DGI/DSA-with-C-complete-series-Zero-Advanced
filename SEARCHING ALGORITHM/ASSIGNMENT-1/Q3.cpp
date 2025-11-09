#include<iostream>
using namespace std;
int main()
{
    int arr[5][6]={{0,0,0,0,1,1},{0,0,0,1,1,1},{0,0,1,1,1,1},{0,1,1,1,1,1},{0,0,0,0,0,1}};
    int m=5;//row
    int n=6;//cols
   int count=0;
    int low=0;
    int high=n-1;
    int maxones=-1;
   int firstindex=-1;
 int  row=0;

   for(int i=0;i<m;i++)
   {
     while(low<=high)
    {
        int mid=low+(high-low)/2;
        if(arr[i]arr[mid]==1)
        {
          firstindex=mid;
          break;

        }
        else if(arr[i]arr[mid]<1)
        {
            low=mid+1;
        }
        else high=mid-1;

    }
    if(firstindex=-1) count=0;
    else count=n-firstindex;
    if(maxones<count)
    {
        maxones=count;
        row=i;
    }
   }
     cout<<row<<" "<<maxones;
    // cout<<mid;
}