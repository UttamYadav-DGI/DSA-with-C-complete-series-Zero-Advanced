#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main()
{
    int arr[]={-4,5,7,2,1};
    int n=5;
    for(int i=0;i<n;i++)
    {   int min=INT_MAX;
        int Minidx=-1;
        for(int j=i;j<n;j++)
        {
            if(arr[j]<min)
            {
                min=arr[j];
                Minidx=j;
                swap(arr[i],arr[Minidx]);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}