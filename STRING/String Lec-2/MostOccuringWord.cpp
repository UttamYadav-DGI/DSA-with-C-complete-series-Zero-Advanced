#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main()
{
string s="raghav is a maths teacher.he is a dsa mentor as well";
stringstream ss(s);
string temp;
vector<string>v;
while(ss>>temp)
{
    v.push_back(temp);
}
//print kra k dekh rhe hai vector
for(int i=0;i<v.size();i++)
{
    cout<<v[i]<<" "<<endl;
}
cout<<endl;


//sort the vector because similar word ake sath a jaege
sort(v.begin(),v.end());
for(int i=0;i<v.size();i++)
{
    cout<<v[i]<<" "<<endl;
}
cout<<endl;

    // neighbour method
    int max_count=1;
    int count=1;
    for(int i=1;i<=v.size();i++) // ye loop max count nikalne k liye lgaya gya h
    {
    if(v[i]==v[i-1]) 
    {count++;
    max_count=count;
    }
    else count=1;
    }
    
 count=1;
        for(int i=1;i<=v.size();i++)//maxcount time word k lia
        {
        if(v[i]==v[i-1]) 
        {count++;
        max_count=count;
        }
        else count=1;
        if(max_count==count) cout<<v[i]<<" "<<max_count<<endl;
        }
        return 0;
        }