#include<iostream>
using namespace std;
int main()
{                 // its is not a best case method-1;

    int n=3;
    int m=4;
    int arr[n][m];
    int idxi=-1;
    int idxj=-1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
    cin>>arr[i][j];
        }
    }
    cout<<endl;
int copy[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            copy[i][j]=arr[i][j];
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(copy[i][j]==0)
            //set os in row
            {
                for(int c=0;c<m;c++)
                {
                    arr[i][c]=0;
                }
                //set 0s in col
                for(int r=0;r<n;r++)
                {
                    arr[r][j]=0;
                }
            }
            
            
        }
    }

 //printing
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
    cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}