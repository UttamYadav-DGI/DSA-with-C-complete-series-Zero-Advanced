#include<iostream>
using namespace std;

void Hanoi(int n,char a,char b,char c)//n=number of ele pass a=source,b=temporary,c=distination
{
    if(n==0)return;
    Hanoi(n-1,a,c,b);
    cout<<a<<"-->"<<c<<endl;
    Hanoi(n-1,b,a,c);
}
int main()
{
    Hanoi(3,'A','B','C');// a,b,c is a disk 
}