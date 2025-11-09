#include<iostream>
using namespace std;
int main()
{// PRINT AP 4,7,10,13...
    int n;
    cout<<"enter term the number printed";
    cin>>n;
    int a=4;
    for(int i=1;i<n;i++)
    {
        cout<<a<<endl;
        a=a+3;// difference of number 4 7 10 13 ...
    }
    return 0;
}