#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    // cin>>s; //only one word is printed after space no word is printed
    // cout<<s;

    getline(cin,s); //getline function is help to input with space caseses
    cout<<s;
}