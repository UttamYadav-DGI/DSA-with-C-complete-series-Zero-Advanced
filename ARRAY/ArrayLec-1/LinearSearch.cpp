#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"size of array";
    cin>>n;
    int arr[n];
     cout<<"Enter array element";
    for(int i=0;i<=n-1;i++)
    {
        cin>>arr[i];
    }
    int key;
    cout<<"Enter searching element:-";
    cin>>key;
   bool flag=false;
    for(int i=0;i<=n-1;i++)
    {
        if(key==arr[i]) 
        {
            flag=true;
            cout<<"element found at index"<<i<<endl;
        }
       
    }
    
    if(flag==false)  cout<<"Element not found";
    return 0;
}
