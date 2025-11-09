#include<iostream>
#include<string>
using namespace std;
int main()
{
    char str[]={'a','b','c','d','e','\0'};
    cout<<sizeof(str);
    cout<<endl;
    //char str[]={"abcde"};
//    for(int i=0;i<5;i++)
//    {
//     cout<<str[i]<<" ";
//    }

    // for(int i=0;str[i]='\0';i++)
    // {
    //     cout<<str[i]<<" ";
    // }
    // cout<<endl;
    cout<<str;
}


