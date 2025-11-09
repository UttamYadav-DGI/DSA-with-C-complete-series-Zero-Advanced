#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&v)
{
    for(int i=0;i<=v.size()-1;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
void reverse(vector<int>&v)
{
    for(int i=0,j=v.size()-1;j>=i;i++,j--)
    {
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
    }
}
int main()
{
vector<int>v;
int n;
cout<<"array size:";
cin>>n;
for(int i=0;i<n;i++)
{
    int x;
    cin>>x;
    v.push_back(x);
}
display(v);
reverse(v);
display(v);
}
