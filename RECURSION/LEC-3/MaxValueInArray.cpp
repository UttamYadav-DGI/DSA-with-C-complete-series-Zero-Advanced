#include<iostream>
#include<algorithm>
#include<limits.h>
using namespace std;
// void PrintMax(int arr[],int n,int idx,int max)
// {
//          if(idx==n)//base case
//         {
//             cout<<max;
//             return;
//         }
//     if(max<arr[idx]) max=arr[idx];
//     PrintMax(arr,n,idx+1,max);
// }
int PrintMax2(int arr[],int n,int idx)
{
    if(idx==n) 
    {return INT_MIN;}
 return max(arr[idx],PrintMax2(arr,n,idx+1));
}

int main()
{
    int arr[]={1,20,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);// display(arr,n,0); //array and size of array and index=0 passing argument
  // PrintMax(arr,n,0,INT_MIN);
   cout<<PrintMax2(arr,n,0);//only 3 parameter solution

}