#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,4,5,6,8,9,10,5};
    // n is denoted length/size of array
    int n= sizeof(arr)/sizeof(arr[0]);
    cout<<n;
}