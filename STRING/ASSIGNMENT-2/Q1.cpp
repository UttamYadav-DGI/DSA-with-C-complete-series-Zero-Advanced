#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
using namespace std;
int main()
{
// string str;
// getline(cin,str);
// stringstream ss(str);
// string temp;
// while(ss>>temp)
// {
//    // cout<<temp<<" ";
// }
// reverse(temp.begin(),temp.end());
// str+=temp;
// cout<<str<<"\n";

//best method
string str;
cin>>str;
string temp=str;
reverse(temp.begin(),temp.end());
str+=temp;
cout<<str<<"\n";

}