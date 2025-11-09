#include<iostream>
#include<string>
using namespace std;
void print(string str,string t){
    if(str==""){
        cout<<t<<endl;
        return;
    }
    for(int i=0;i<str.length();i++){
        char ch=str[i];
        string left=str.substr(0,i);
        string right=str.substr(i+1);
        string rem=left+right;
        print(rem,t+ch);
    }
}
int main(){
    string s="abc";
    print(s,"");
}