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
void reverse(int i,int j,vector<int>&v)
{
    //  i=0;
    //  v.size()-1;
    while(j>=i)
    {
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }


}
int main()
{
    vector<int>v;
    int n;
    cout<<"Enter aray size";
    cin>>n;
    for(int i=0;i<=n-1;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int k=2;
    cout<<"Rotation by :-";
    cin>>k;
    if(k>n)
    {
        k=k%n;
    }
    display(v);
reverse(0,n-k-1,v);
reverse(n-k,n-1,v);
reverse(0,n-1,v);
display(v);
}