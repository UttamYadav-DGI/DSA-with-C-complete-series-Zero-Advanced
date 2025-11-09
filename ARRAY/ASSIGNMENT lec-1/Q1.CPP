#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"size of array:";
    cin>>n;
    int arr[n];
    cout<<"Enter array element:";
    for(int i=0;i<=n-1;i++)
    {
        cin>>arr[i];
    }
    int product=1;
    for(int i=1;i<=n;i++)
{product*=i;
 
}
 cout<<"product is:"<<product;

}