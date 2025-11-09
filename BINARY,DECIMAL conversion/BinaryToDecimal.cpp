#include<iostream>
using namespace std;
int Binary_to_decimal(string &binary)
{
    int n=binary.size();
    int res=0;
    for(int i=n-1;i>=0;i--)
    {
        char ch=binary[i];
        int num=ch-'0';
        res=res+num*(1<<(n-i-1));
    }
    return res;
}

int main()
{
string binary="101";
cout<<Binary_to_decimal(binary);
}