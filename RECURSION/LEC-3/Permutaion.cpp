#include<iostream>
using namespace std;
void Permutation(string ans,string original){
    if(original=="")
    {
        cout<<ans<<endl;
        return;
    }
for(int i=0;i<original.size();i++)
{
    char ch=original[i];
    string left=original.substr(0,i);
    string right=original.substr(i+1);
    Permutation(ans+ch,left+right);
}

}
int main()
{
    string s="abc";
    Permutation("",s);
}
//cout<<s.substr(1,2); // a is starting idx inclusive to kis length tk mujhe jana hai