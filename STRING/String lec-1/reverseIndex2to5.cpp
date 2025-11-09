
#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    string s;
    cout<<"String is greater than 5";
    getline(cin,s);
    reverse(s.begin()+1,s.end()-1);
    cout<<s;
}