#include<iostream>
using namespace std;
int main()
{
    int arr[]={5,4,3,2,1};
    int n=5;
    for(int i=0;i<n-1;i++)//pass loop
    {
        for(int j=0;j<n-1-i;j++)//traverse this step (n-1-i) means this is not traverse last last traverse in every pass.
        {
            if(arr[j]>arr[j+1])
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