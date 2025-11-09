//best method to solve sort array 0 1 2,,
// Dutch flag algorithm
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
void Sort012M2(vector<int>&v)
{
    int low=0;
    int mid=0;
    int high=v.size()-1;
    // 1) mid ke baare m socho
    // 2) 0to low-1--> ,hi+1 to end-->2
   while(high>=mid)
   {
    if(v[mid]==2)
    {swap(v[mid],v[high]);
    high--;
   }
   else if(v[mid]==0)
   {
    swap(v[mid],v[low]);
    mid++;low++;
   }
   else mid++; // because v[mid]==1
}
}

int main()
{
vector<int>v;
int n;
cout<<"Enter array size";
cin>>n;
for(int i=0;i<n;i++)
{
    int x;
    cin>>x;
    v.push_back(x);
}
Sort012M2(v);
display(v);
}
