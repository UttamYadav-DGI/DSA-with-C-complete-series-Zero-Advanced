#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int row;
    cout<<"Enter row number";
    cin>>row;
    int column;
    cout<<"Enter column number";
    cin>>column;
    int arr[row][column];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<column;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    //transpose
    int t[column][row];
    for(int i=0;i<column;i++)
    {
        for(int j=0;j<row;j++)
        {
            t[i][j]=arr[j][i];
        }
    }
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<column;j++)
        {
            cout<<t[i][j]<<" ";
        }
        cout<<endl;
    }
   }