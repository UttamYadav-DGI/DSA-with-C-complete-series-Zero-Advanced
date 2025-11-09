// array is subset of another
#include<iostream>
using namespace std;
bool isSubset(int arr[],int brr[],int n,int m)
{
    // checkin brr is subset of b
    if(n==0)
    return true;
    if(m==0)
    return false;
    //itereate over brr and check if each ele present in arr
    for(int i=0;i<n;i++)
    {
        bool found=false;
        for(int j=0;j<m;j++)
        {
            if(brr[j]==arr[i])
            {
                found=true;
                break;
            }
        }
        // if a ele of brr is not found in arr then brr is not subset of arr
        if(!found)
        return false;
    }

        return true;
    }

int main()
{
    int arr[]={1,2,3};
    int brr[]={1,2,7,4,5,6};
   int m=3;//arr
   int n=6; //brr
   if(isSubset(arr,brr,m,n))
   {cout<<"Yes brr is subset of arr";}
   else {cout<<"NO brr is not subset of arr";}
   return 0;
}