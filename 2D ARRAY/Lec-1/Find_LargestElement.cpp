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
    // find max element

    int max=INT_MIN;
for(int i=0;i<n;i++)
{
    for(int j=0;j<m;j++)
    {
        if(arr[i][j]>max)
        {
            max=arr[i][j];
            
        }
    }
}
cout<<"Max number in 2d array"<<max<<" ";

return 0;

}