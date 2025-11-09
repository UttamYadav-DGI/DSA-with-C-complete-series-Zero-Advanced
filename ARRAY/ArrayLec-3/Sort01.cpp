#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&v)
{
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return ;
}

void sort(vector<int>&v)
{
    int noz=0;
    int noo=0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]==0)noz++;
        else noo++;
    }
    for(int i=0;i<v.size();i++)
    {
        if(i<noz) v[i]=0;
      else  v[i]=1;
    }

}
int main()
{
    vector<int>v;
    cout<<"Number of ele";
    int n;
    cin>>n;
    cout<<"Enter element";
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    display(v);
    sort(v);
    display(v);
}