#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    //int n=65;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }
        for(int k=i+64;k>=65;k--)
        {
            cout<<(char)(k);
        }
      // 
      for(int l=2;l<=i;l++)
      {
        cout<<(char)(l+64);
      }
        cout<<endl;
    }
    return 0;
}