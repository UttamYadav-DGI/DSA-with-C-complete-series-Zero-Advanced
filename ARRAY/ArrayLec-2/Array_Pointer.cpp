#include<iostream>
using namespace std;
int main()
{
    // int arr[]={1,5,2,3,4};
    // int *ptr=arr;
    //  cout<<ptr<<endl;
    // // cout<<*ptr;
    // int *ptr1=&arr[0];
    // cout<<ptr1;
    //printing all element through pointer
    int arr[]={1,2,3,4,5};
    int *ptr=arr;
    for(int i=0;i<=4;i++)
    {
        cout<<*ptr<<" ";
        ptr++;
    }
    cout<<endl;

}