//print Gp Series 3,12,48..
#include<iostream>
using namespace std;
int main()
{
    int n;
   cout<<"GP print n term";
   cin>>n;
   int a=3;
   for(int i=0;i<n;i++)
   {
    cout<<a<<endl;
    a=a*4;
   }
   return 0;
}