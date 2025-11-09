#include<iostream>
using namespace std;
int StairsPath(int n)
{
    if(n==1) return 1;//base case
    if(n==2) return 2;//base case
    return StairsPath(n-1)+StairsPath(n-2);
}
int main()
{
    int n;
    cout<<"Number of stairs";
    cin>>n;
    cout<<StairsPath(n); //stairs path choices the person only jump 1 and starirs in this condition
}