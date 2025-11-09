#include<iostream>
#include<string>
using namespace std;

// iterative solution

// bool isPalindrome(string s)
// {
//     int i=0;
//     int j=s.length()-1;
//     while(j>i)
//     {
//         if(s[i]==s[j])
//         {
//             i++;j--;
//             return true;
//         }
//         else return false;
//     }
// }
 
//  recursive solution
 bool isPalindrome(string s,int i,int j)
 {
  if(i>j) return true; //base case
    if(s[i]!=s[j]) return false;
    return isPalindrome(s,i+1,j-1);
 }

int main()
{
    string s="abccba";
    cout<<isPalindrome(s,0,s.length()-1);
}