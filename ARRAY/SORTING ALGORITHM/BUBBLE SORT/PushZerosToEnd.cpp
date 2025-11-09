//arr[]={5,0,1,2,0,0,4,0,3}
//arr[]={5,1,2,4,3,0,0,0,0}
#include<iostream>
using namespace std;
int main()
{
    int arr[]={5,0,1,2,0,0,4,0,3}; //5 1 2 0  4 0 0 3 0
    int n=9;
    for(int i=0;i<n-1;i++)//pass loop
    {
        for(int j=0;j<n-1;j++)//traverse loop
        {
            if(arr[j]==0)
            {
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}