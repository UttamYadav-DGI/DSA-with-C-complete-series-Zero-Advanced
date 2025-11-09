#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    string s;
    cout<<"Enter string of even size";//raghav
    getline(cin,s);
    int n=s.length();
   
   reverse(s.begin()+n/2,s.end());
   cout<<s<<" ";
}
