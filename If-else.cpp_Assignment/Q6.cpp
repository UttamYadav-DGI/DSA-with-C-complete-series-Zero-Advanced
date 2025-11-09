#include<iostream>
using namespace std;
int main()
{
    int x,y;
    cin>>x>>y;
    if(x==0 && y==0)  cout<<"lie on origin";
    
    if(x==0 && y!=0)   cout<<"lie on y-axis";
 
    if(y==0 && x!=0) cout<<"lie on x-axis";

    
    
   
return 0;
    
    

}