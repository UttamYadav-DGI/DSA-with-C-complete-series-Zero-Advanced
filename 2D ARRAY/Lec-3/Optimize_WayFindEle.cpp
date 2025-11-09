#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter row of element";
    cin>>n;
    int m;
    cout<<"Enter column of element";
    cin>>m;
    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<endl;
int target;
cout<<"Enter target element";
cin>>target;
    int i=0;
    int j=m-1;
    bool flag=false ;//element not found
    while(i<=n-1 && j>=0)
    {
        if(arr[i][j]==target) {cout<<i<<" "<<j; break; flag=true;}
        else if(arr[i][j]>target) j--;
        else 
        i++;
    }
    //cout<<i<<" "<<j;
    cout<<"Element not exist";
}
// 1 2 3 4 5
// 6 7 8 9 10
// 11 12 13 14 15
// 16 17 18 19 20
// 21 22 23 24 25
