#include<iostream>
using namespace std;
int main()
{
    string s="AZYZXBDJKX";
    string str="";
    for(int i=0;i<s.length();i++)
    {
        if(s[i]>='X')
        {
str+=s[i];
        }
    }
    cout<<str<<" "<<endl;

    for(int i=0;i<str.length()-1;i++)
    {
        bool flag=true;
        for(int j=0;j<str.length()-1;j++)
        {
            if(str[j]<str[j+1])//in decreasing order
            swap(str[j],str[j+1]);
            // flag=false;
        }
    //    if(flag ==true) break; 
    }
    cout<<str<<" "<<endl;
    //cout<<str.length();
    
}