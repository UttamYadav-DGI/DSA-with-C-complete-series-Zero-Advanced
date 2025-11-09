#include<iostream>
using namespace std;
int main()
{
    int year;
    cout<<"Enter Year:";
    cin>>year;
    if(year%4==0)
    {
        cout<<"it's a leap year";
    }
    else
    {
        cout<<"it's not a leap year";
    }
    return 0;
}