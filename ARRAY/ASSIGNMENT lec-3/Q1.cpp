#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,6,7,3,2,5,6,0};
    int n=8;
    int target=7;
    int count=0;
    // int i=0;
    // int j=i+1;
    // int k=j+1;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(arr[i]+arr[j]+arr[k]==target)
                {
                    cout<<"index is:-"<<"("<<i<<","<<j<<","<<k<<")"<<endl;
                    count++;
                }
            }
        }
    }
    cout<<count<<endl;
    return 0;
}