#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,10};
    bool flag=true;//means array sorted
    for(int i=1;i<5;i++) // or for(int i=0;i<=v.size()-1;i++)
    {
        if(arr[i-1]>arr[i]) // or if(arr[i]>arr[i+1])
        {
            flag =false;
            break;
        }
    }
      if(flag==true) cout<<"sorted";
    else cout<<"unsorted";
 
    }
    
