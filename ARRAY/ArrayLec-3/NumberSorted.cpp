//method2   help of two pointer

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
}
void sortm2(vector<int>&v)
{
    int i=0;
    int j=v.size()-1;
    while(j>i)
    {
        if(v[i]<0) i++;
        else if(v[j]>0) j--;
        else
        {
           int temp=v[i];
           v[i]=v[j];
           v[j]=temp;
            i++;j--;
        }
    }
}
int main()
{
    vector<int>v;
    int n;
    cout<<"Enter size of array";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
   // display(v);
    sortm2(v);
    display(v);
}