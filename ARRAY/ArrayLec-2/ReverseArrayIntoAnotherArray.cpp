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
int main()
{
    vector<int>v(5);
    for(int i=0;i<=v.size()-1;i++)
    {
        cin>>v[i];
    }
    display(v);
    vector<int>v2(v.size());
    for(int i=0;i<=v2.size()-1;i++)
    {
        //i+j=n-1
        int j=v.size()-1-i;
        v2[i]=v[j];
    }
    display(v2);

}
