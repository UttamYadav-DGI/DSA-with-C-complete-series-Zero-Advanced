#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
   
    for(int i=1;i<=2*n-1;i++)
    {
        cout<<(char)(i+64);
    }
    cout<<endl;

    int m=n-1;
    for(int i=1;i<=m;i++)
    { int a=65;
        for(int j=1;j<=m+1-i;j++)
        {
            cout<<(char)(a);
            a++;
        }
        //space
        for(int k=1;k<=2*i-1;k++)
        {
            cout<<" ";
            a++;
        }
         for(int j=1;j<=m+1-i;j++)
        {
            cout<<(char)a;
            a++;
        }
        
        cout<<endl;
    }
}