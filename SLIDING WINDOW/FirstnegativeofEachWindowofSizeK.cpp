#include<iostream>
using namespace std;
int main()
{
    int arr[]={2,3,4,4,-7,-1,4,-2,6};
    int n=sizeof(arr)/sizeof(arr[0]);
     int k=5;
    int ans[n-k+1];
     for(int i=0;i<n;i++)
       {
        cout<<arr[i]<<" ";
       }
       cout<<endl;
   
    int prevIdx=-1;
    if(prevIdx==-1) ans[0]=1;
    int i=1;
    int j=k;
    while(j<n)
    {   if(prevIdx>=i) ans[i]=arr[prevIdx];
    else
    {
        prevIdx=-1;
        for(int x=i;x<=j;x++)
        {
            if(arr[x]<0)
            {
                prevIdx=x;
                break;
            }
        }
        if(prevIdx!=-1) ans[i]=arr[prevIdx];
        else ans[i]=1;
    }
    i++;
    j++;
    }
       for(int i=0;i<n-k+1;i++)
       {
        cout<<ans[i]<<" ";
       }
}