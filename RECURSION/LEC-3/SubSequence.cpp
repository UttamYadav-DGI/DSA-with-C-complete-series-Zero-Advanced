#include<iostream>
#include<vector>
using namespace std;

void PrintSubSet(int arr[],int n,int idx,vector<int>ans,int k)
{
    if(idx==n)
    {
   if(ans.size()==k)
     { for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";}
        cout<<endl;
     }
        return;
    }
   if(ans.size()+(n-idx)<k) return; 
    PrintSubSet(arr,n,idx+1,ans,k);
    ans.push_back(arr[idx]);
    PrintSubSet(arr,n,idx+1,ans,k);
}
int main()
{
    int arr[]={1,2,3,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    int k=3;
    PrintSubSet(arr,n,0,v,k);
}