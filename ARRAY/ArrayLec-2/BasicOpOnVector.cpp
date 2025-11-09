#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main()
{
    vector<int>v;
        v.push_back(1);  //v.push_back k matlab array m element ko add krna hai this is a 0th element v[0]=1;     size=1 capacity=1
        v.push_back(2); //1st element v[1]=2;           size=2 capacity=2
        v.push_back(3); //2nd element v[2]=3;           size=3 ;capacity=4
        v.push_back(10);// 3rd element v[3]=10             size=4 capacity=4
        v.push_back(4);//4th ele v[4]=4;                  size=5 capacity=8
       for(int i=0;i<v.size();i++)
       {
        cout<<v[i]<<" ";
       }
       cout<<endl;
       v.pop_back();  // remove last element o/p=1 2 3 10
       v.pop_back();  // remove last element( n-1) o/p=1 2 3

for(int i=0;i<v.size();i++)
       {
        cout<<v.at(i)<<" ";
       }
// sorting function
for(int i=0;i<v.size();i++)
       {
        cout<<v.at(i)<<" ";
       }
       cout<<endl;
}

