#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<"size of array:-";
    cin>>n;
    int arr[n];
    int min=INT_MAX;
    
    
     cout<<"Enter array element:-";
    for(int i=0;i<=n-1;i++)
    {
        cin>>arr[i];
    }
   int index;
    for(int  i=0;i<=n-1;i++)
    {
        if(arr[i]<min) 
        {
           min=arr[i];
           index=i;
        }
        
    }

cout<<"Minimum value in array:"<<min<<"at endex"<<index<<endl;
 
  
    return 0;
}
