#include<iostream>
#include<vector>
using namespace std;
int main()
{
vector<int>v;
int n;
cout<<"array size";
cin>>n;
for(int i=0;i<n;i++)
{
    int x;
    cin>>x;
    v.push_back(x);
}
int x;
cout<<"Whose sum is:";
cin>>x;

for(int i=0;i<=n-2;i++)// n-2 means 2nd last index
{
    for(int j=i+1;j<=n-1;j++) //n-1 means last index 
    {
        if(v[i]+v[j]==x)
        {
cout<<"idex is"<<"("<<i<<","<<j<<")"<<endl;
        }
    }
}

}