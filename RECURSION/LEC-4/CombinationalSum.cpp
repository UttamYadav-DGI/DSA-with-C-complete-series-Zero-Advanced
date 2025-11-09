#include<iostream>
#include<vector>
using namespace std;
void Combinational(vector<int>v,int arr[],int n,int idx,int target)
{
    if(target==0)
    {
        for(int i=0;i<v.size();i++)
        {
            cout<<v[i];
        }
        cout<<endl;
        return;
    }
    if(target<0) return;
    for(int i=idx;i<n;i++)
    {
        v.push_back(arr[i]);
        Combinational(v,arr,n,i,target-arr[i]);
        v.pop_back(); 
    }
}

int main()
{
    int arr[]={2,3,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    int target=8;
    Combinational(v,arr,n,0,target);
}