#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    string s;//naman
    cout<<"Enter string size";
    getline(cin,s);
    int n=s.length();
    int 
    for(int i=0;i<n;i++)
    {
if(s[i]==reverse(s.begin(),s.end()))
{
    cout<<"palindrome";
}
else cout<<"not palindrome";
    }

// for(int i=0;i<n;i++)
// {
//     int org=s[i]
// }
// if(s==x) cout<<"Number is palindrome";
// else cout<<"Number is not palindrome";

}