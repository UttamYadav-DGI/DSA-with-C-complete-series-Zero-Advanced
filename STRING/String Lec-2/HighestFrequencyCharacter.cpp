#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
// {                       //its a very worst method never used
//     string s="garg";
//     int n=s.length();
//     int max=0;
//     for(int i=0;i<n;i++)
//     {
//         char ch=s[i];
//         int count=1;
//         for(int j=i+1;j<n;j++)
//         {
//             if(s[i]==s[j]) count++;
//         }
//         if(max<count) max=count;
//     }
//    // cout<<max;

//     //character printing 
//     for(int i=0;i<n;i++)
//     {
//         char ch=s[i];
//         int count=1;
//         for(int j=i+1;j<n;j++)
//         {
//             if(s[i]==s[j]) count++;
//         }
//         if(count==max) {cout<<ch<<" "<<count<<endl;}
//     }


    /// best method optimize form
    string s="leetcode";
    int n=s.length();
    vector<int>arr(26,0);
    for(int i=0;i<n;i++)
    {
        char ch=s[i];
        int ascii=(int)ch; //97
        arr[ascii-97]++;//1
    }
    int mx=0;
    for(int i=0;i<26;i++)
    {
        if(arr[i]>mx) mx=arr[i];
    }
     for(int i=0;i<26;i++)
    {
        if(arr[i]==mx) 
        {
            int ascii=i+97; //index in int form
            char ch=(char)ascii;// index in char form
            cout<<ch<<" "<<mx<<endl;
        }
    }



}