#include<iostream>
#include<vector>
using namespace std;
int main()
{ int n;
cout<<"Enter row number";
cin>>n;
    vector<vector<int> >v;
    for(int i=1;i<=n;i++)
    {
        vector<int>a(i);
        v.push_back(a);
    }
    // generate
for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
         if((i==j) || (j==0)) v[i][j]=1;
    
    else v[i][j]=v[i-1][j]+v[i-1][j-1];
        }
    }

//printing
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
//leetcode-118
  