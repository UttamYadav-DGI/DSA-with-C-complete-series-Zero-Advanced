// leetcode 169
#include<iostream>
#include<vector>

#include<algorithm>
using namespace std;
int main()
{
    vector<int>v(8);
    for(int i=0;i<8;i++)
    {
        v.push_back(2);
        v.push_back(1);
        v.push_back(1);
        v.push_back(1);
        v.push_back(1);
        v.push_back(2);
        v.push_back(2);
        v.push_back(2);
    }
    int n=v.size();
    // int count=0;
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=i+1;j<n;j++)
    //     {
    //         if(arr[i]==arr[j]) count++;
    //     }
    //      if(count>=(n/2))
    // {
    //     cout<<arr[i];
    //     break;
    // }
    // }

    //optmize solution
    sort(v.begin(),v.end());
    cout<<v[n/2];

   
}