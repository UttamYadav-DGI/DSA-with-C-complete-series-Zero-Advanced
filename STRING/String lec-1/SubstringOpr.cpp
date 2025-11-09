//substring operation
#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    string s;
    cout<<"String is greater than 5";
    getline(cin,s);
    int n=s.length();
   cout<<s.substr(n/2,n);
   //cout<<s;
}