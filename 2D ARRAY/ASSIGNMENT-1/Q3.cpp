#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Row No.:-";
    cin>>n;

    int m;
    cout<<"Enter Column No.:-";
    cin>>m;

    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[i][j];
        }
    }


    int r1,c1; 
    cout<<"Enter first coordinates:";
    cin>>r1>>c1;
    int r2,c2;
    cout<<"Enter second coordinates";
    cin>>r2>>c2;
    int sum=0;
    for(int i=r1;i<=r2;i++)
    {
        for(int j=c1;j<=c2;j++)
        {
            sum+=arr[i][j];
        }
    }
    cout<<sum;
}