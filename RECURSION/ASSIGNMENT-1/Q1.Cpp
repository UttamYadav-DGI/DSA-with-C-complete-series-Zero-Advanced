#include<iostream>
using namespace std;
int  Oddsum(int a,int b)
{
    if(a>b) return 0;
    if(a%2==0) return Oddsum(a+1,b);
    return a+Oddsum(a+2,b);
}
int main()
{
    cout<<Oddsum(1,10);

}