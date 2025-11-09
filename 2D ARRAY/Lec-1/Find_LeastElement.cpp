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

    int min=INT_MAX;
for(int i=0;i<n;i++)
{
    for(int j=0;j<n;j++)
    {
        if(min>arr[i][j])
        {
            min=arr[i][j];
        }
    }
}
cout<<"Min number in 2d array"<<" "<<min<<" ";

return 0;

}