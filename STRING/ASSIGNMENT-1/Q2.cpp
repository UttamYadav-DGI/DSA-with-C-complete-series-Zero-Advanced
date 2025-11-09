#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    cout<<"Enter string size";
    getline(cin,s);
    int n=s.length();
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') continue;
        else{
            count++;
        }
    }
    cout<<count;

}