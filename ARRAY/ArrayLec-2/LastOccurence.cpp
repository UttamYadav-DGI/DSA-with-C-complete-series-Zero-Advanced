#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>v;
    int n; cin>>n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    // for(int i=0;i<n;i++)
    // {
    //    cout<<v[i]<<" ";
    // }
    
    int last_occurence=1;
    int idx=-1;
//     for(int i=0;i<n;i++)
//     {
//     if(v[i]==last_occurence)
// {
//     idx=i;
// }
//     }
//     cout<<"index of last occurrence:-"<<idx<<endl;

// Efficient way
for(int i=n-1;i>0;i--)
{
    if(v[i]==last_occurence) idx=i;

    }
    cout<<"index of last occurrence:-"<<idx<<endl;
}

