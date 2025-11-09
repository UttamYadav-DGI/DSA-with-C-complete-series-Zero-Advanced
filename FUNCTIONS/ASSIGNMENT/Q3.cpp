#include<iostream>
using namespace std;
void OddNumber(int n,int m)
{
    for(int i=n;i<=m;i++)
    {
        if(i%2!=0)
        {
            cout<<i<<endl;
        }
       
    }
}
int main()
{
    int n;
    cin>>n;
    int m;
    cin>>m;
OddNumber(n,m); //functions of n
}