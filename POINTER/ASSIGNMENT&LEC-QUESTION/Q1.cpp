#include<iostream>
using namespace std;
int main()
{
    int n,m;
   int *p1=&n;
   int *p2=&m;
   cout<<"Enter 1st number:-";
   cin>>*p1;
   cout<<"Enter 2nd number:-";
   cin>>*p2;
   int product=(*p1)*(*p2);
   cout<<product;
   
}