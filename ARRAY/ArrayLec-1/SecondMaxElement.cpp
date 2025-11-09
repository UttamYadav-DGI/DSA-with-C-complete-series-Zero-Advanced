#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<"size of array:-";
    cin>>n;
    int arr[n];
    int max=INT_MIN;
    int smax=INT_MIN;
    int i;
     cout<<"Enter array element:-";
    for(int i=0;i<=n-1;i++)
    {
        cin>>arr[i];
    }
   
    for( i=0;i<=n-1;i++)
    {
        if(arr[i]>max) 
        {
           max=arr[i];
        }
        
    }
  cout<<max<<"max Present in index:-"<<i<<endl;
 
   for(int i=0;i<=n-1;i++)
    {
        if((max!=arr[i])&&(arr[i]>smax )) 
        {
           smax=arr[i];
        }
    }
      cout<<smax<<"second max Present in index:-"<<i<<endl;

    return 0;
}
