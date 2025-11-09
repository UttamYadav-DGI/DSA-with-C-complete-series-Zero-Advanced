#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
    string s;
    cin>>s;
    char max='!'; // ye humne is liye liya hai taki hum string string m comparision kr paye ! is a character
    char smax='!';

for(int i=0;i<s.length();i++)
{ if(s[i]>max)
{ smax=max;
    max=s[i];
}
else if(smax<s[i] and max!=s[i]) smax=s[i];
}


if(smax=='!') cout<<"No second max present";
else cout<<"smax is "<<smax;
}
