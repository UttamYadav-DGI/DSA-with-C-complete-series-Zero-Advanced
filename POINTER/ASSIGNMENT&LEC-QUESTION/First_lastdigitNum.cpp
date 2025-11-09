#include<iostream>
using namespace std;
int main()
{
    int n,m;
    int *p1=&n;
   cout<<"Enter number";
   cin>>*p1;
   //last digit
   int ld= *p1%10;
 //first digit
 int fd=0;
 while(*p1>9)
 {
  fd=  *p1/=10;
 }
 cout<<"first digit"<<fd<<endl;
 cout<<"last digit"<<ld<<endl;
 return 0;
  
}