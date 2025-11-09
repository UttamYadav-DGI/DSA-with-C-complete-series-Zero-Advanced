#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
    int arr[]={-1,2,3,5,-8,6,100,8,-2,-3};
    int n=10;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        int min1=INT_MAX;
        int Minidx=-1;
        for(int j=i;j<n;j++)
        {
            if(arr[j]<min1)
            {
                min1=arr[j];
                Minidx=j;
                swap(arr[i],arr[Minidx]);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
       cout<<arr[i]<<" ";
         
         
    }
    cout<<endl;
   sum=arr[0]+arr[1];
    cout<<sum;
}