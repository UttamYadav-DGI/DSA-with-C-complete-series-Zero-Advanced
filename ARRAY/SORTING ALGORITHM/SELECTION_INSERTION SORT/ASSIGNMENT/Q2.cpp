#include<iostream>
#include<string>
using namespace std;
int main()
{
    char s[5]={'a','c','e','b','d'};
    int n=5;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1;j++)
        {
            if(s[j]>s[j+1])
            {
                swap(s[j],s[j+1]);
            }
        }
    }
   
   for(int i=0;i<n;i++)
   { cout<<s[i]<<" ";
   }
}

