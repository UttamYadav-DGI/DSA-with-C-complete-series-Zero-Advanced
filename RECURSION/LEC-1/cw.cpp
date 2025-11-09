#include<iostream>
using namespace std;
void display(int n)
{
    if(n==0) return ;
    cout<<"Good morning"<<endl;
    display(n-1);
}
int main()
{
    int n;
    cout<<"Emter number";
    cin>>n;
    display(n);
}