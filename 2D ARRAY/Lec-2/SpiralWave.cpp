#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter 1st matrix row and column";
    cin>>n>>m;
    int a[n][m];
      cout<<"Enter 1st matrix Element";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<endl;
    int min_r=0;
    int max_r=n-1;
    int min_c=0;
    int max_c=m-1;
    while(min_r<=max_r && min_c<=max_c)
    {
    // right
        for(int j=min_c;j<=max_c;j++)
        {
            cout<<a[min_r][j]<<" ";
        }
    
    min_r++;
    if(min_r>max_r || min_c>max_c) break;
    // down

      for(int i=min_r;i<=max_r;i++)
        {
            cout<<a[i][max_c]<<" ";
        }
        max_c--;
         if(min_r>max_r || min_c>max_c) break;
        //left
        for(int j=max_c;j>=min_c;j--)
        {
            cout<<a[max_r][j]<<" ";
        }
        max_r--;
         if(min_r>max_r || min_c>max_c) break;
        //top
        for(int i=max_r;i>=min_r;i--)
        {
            cout<<a[i][min_c]<<" ";
        }
        min_c++;
         if(min_r>max_r || min_c>max_c) break;
    }
}
// alternate method is hum count lga skte hai vo hr jgh check krega ki element is eqal to n*m hai y nhi


