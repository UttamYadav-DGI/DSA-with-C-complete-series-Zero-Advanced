#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter matrix row and column";
    cin>>n;
    int a[n][n];
      cout<<"Enter matrix Element";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
        
    }
   cout<<endl;
   // printing in spiral form
   int min_r=0;
   int min_c=0;
   int max_r=n-1;
   int max_c=n-1;
while(max_r>=min_r && max_c>=min_c)
{
   //right
   for(int j=min_c;j<=max_c;j++)
   {
    cout<<a[max_c][j]<<" ";
   }
   max_c++;
    if(min_r>max_r || min_c>max_c) break;
   //down
   for(int i=min_r;i<=max_r;i++)
   {
    cout<<a[i][max_r]<<" ";
   }
   max_r--;
    if(min_r>max_r || min_c>max_c) break;
   //left
   for(int j=max_c;j>=min_c;j--)
   {
    cout<<a[max_r][j]<<" ";
   }
   max_r--;
    if(min_r>max_r || min_c>max_c) break;
   //up
   for(int i=max_r;i>=min_r;i--)
   {
    cout<<a[i][min_c]<<" ";
   }
   min_c++;
    if(min_r>max_r || min_c>max_c) break;
}
}
