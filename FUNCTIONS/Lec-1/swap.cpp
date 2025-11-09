#include<iostream>
using namespace std;
void swap(int* a, int* b)// using pointer they recieve address
{
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
    return;   //it is not valid because the actual parameter value are different to formal parameter address
}
int main()
{
    int a;
    cin>>a;
    int b;
    cin>>b;
    swap(a,b);
    cout<<a<<" "<<b;
}