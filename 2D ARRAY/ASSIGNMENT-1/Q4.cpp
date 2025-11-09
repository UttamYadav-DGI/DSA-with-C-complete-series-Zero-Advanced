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

    int maxsum=INT_MIN;
    int maxRow=-1;
for(int i=0;i<n;i++)
{   int sum=0;
    for(int j=0;j<m;j++)
  {
    sum+=arr[i][j];
  }
  if(sum>maxsum)
    {
        maxsum=sum;
        maxRow=i;
    }
 
}
 cout<<"Max number in 2d array"<<maxsum<<endl;
 cout<<"index is "<<maxRow;

return 0;

}
