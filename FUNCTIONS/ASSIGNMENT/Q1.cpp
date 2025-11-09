#include<iostream>
using namespace std;
void square(int n)
{
    for(int i=1;i<=n;i++)
    {
        cout<<i*i;
    }
    cout<<endl;
}
int main()
{
    int n;
    cin>>n;
square(n); //functions of n
}