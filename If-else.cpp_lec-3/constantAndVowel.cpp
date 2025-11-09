#include<iostream>
using namespace std;
int main()
{
    char ch;
    cin>>ch;
    int ASCII=(int)ch;
    if((ASCII>=97 && ASCII<=122)||(ASCII>=65  && ASCII<=90))
    {
if((ch=='a'|| ch=='e' || ch=='i'|| ch=='o'|| ch=='u')||(ch=='A'|| ch=='E' || ch=='I'|| ch=='O'|| ch=='U'))
    {
        cout<<"alphabet is vowel";
    }
    else
    {
        cout<<"Alphabet is consonant";
    }
    }
    else
    {
        cout<<"it's not a alphabet";
    }
    return 0;
}