#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void display(vector<int>&v)
{ 
    for(int i=0;i<=v.size()-1;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

void max(vector<int>&v)
{
    int max1=INT_MIN;
    int max2=INT_MIN;
    int max3=INT_MIN;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]>max1)
        {
            max1=v[i];
        }
    }
     for(int i=0;i<v.size();i++)
    {
        if(v[i]>max2 && v[i]!=max1)
        {
            max2=v[i];
        }
    }
     for(int i=0;i<v.size();i++)
    {
        if(v[i]>max3 && v[i]!=max1 && v[i]!=max2)
        {
            max3=v[i];
        }
    }
   cout<<"max1 is"<<" "<<max1<<endl<<"max2 is"<<" "<<max2<<endl<<"max3 is"<<" "<<max3;
}


int main()
{
    vector<int>v;
    v.push_back(11);
     v.push_back(2);
      v.push_back(30);
       v.push_back(4);
        v.push_back(5);
    display(v);
    max(v);
}