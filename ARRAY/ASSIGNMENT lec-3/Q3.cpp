#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,3,10,2,1};
    int n=5;
//nt i=0;
    for(int i=0;i<5;i++)
    {
        for(int j=i+1;j<5;j++)
        {
        //     if(i!=j && arr[i]==arr[j]) break;
        //    if(j==n) cout<<arr[i];
        if(arr[i]==arr[j])
        {
            arr[i]=arr[j]=-1;
        }
        
        }
        
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>0)
        {
            cout<<arr[i];
            break;
        }
    }
  
}