#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    stringstream ss(str);
    string temp;
    while(ss>>temp)
    {
        cout<<temp<<" "<<endl;
    } 
    sort(temp.begin(),temp.end());
    int max=0;
    for(int i=0;i<temp.length();i++)
    {
        int m=stoi(str[i]);
        if(m>max)
        {
            max=m;
        }
    }
cout<<max;

   
}