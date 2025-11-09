#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
   string s="abcdefgh";
   int n=s.length();
   reverse(s.begin(),s.begin()+n/2);
   cout<<s;
}