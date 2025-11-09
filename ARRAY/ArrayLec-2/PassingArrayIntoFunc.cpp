#include<iostream>
using namespace std;
void display(int arr[],int size)
{
    for(int i=0;i<=size-1;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void change(int b[])
{
    b[0]=100;
}
int main()
{
    int arr[]={1,2,3,7,8,9,11,12,13,14,15,12,1,55,2,2,2,2,2,2,2,2,2,2,22,2,};
    int size=26;
    display(arr,size);
    change(arr);
    display(arr,size);
}