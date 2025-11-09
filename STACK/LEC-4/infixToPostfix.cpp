#include<iostream>
#include<string>
#include<stack>
using namespace std;
int pri(char ch){
   if((ch=='+' || ch=='-')) return 1;
  else return 2;
}
string solve(char ch,string val1,string val2){
string s="";
s+=val1;
s+=val2;
s.push_back(ch);
return s;
}

int main(){
    string s="(7+9)*4/8-3";
    stack<string>val;
    stack<char>opr;
    int n=s.length();
    for(int i=0;i<n;i++){
        if(s[i]>=48 && s[i]<=57){
            val.push(to_string(s[i]-48));
        }
        else{
        if(opr.size()==0) opr.push(s[i]);
        else if(s[i]=='(') opr.push(s[i]);
        else if(opr.top()=='(') opr.push(s[i]);
        else if(s[i]==')'){
            while(opr.top()!='('){
                char ch=opr.top();
                opr.pop();
                string val2=val.top();
                val.pop();
                string val1=val.top();
                val.pop();
                string ans=solve(ch,val1,val2);
                val.push(ans);
            }
            opr.pop();
        }
        else if(pri(s[i])>pri(opr.top())) opr.push(s[i]);
    else{
      while(opr.size()>0 && pri(s[i])<=pri(opr.top())){
         char ch=opr.top();
         opr.pop();
         string val2=val.top();
         val.pop();
         string val1=val.top();
         val.pop();
         string ans=solve(ch,val1,val2);
         val.push(ans);
      }
      opr.push(s[i]);
      }
   }
}
    while(opr.size()>0){
        char ch=opr.top();
        opr.pop();
        string val2=val.top();
        val.pop();
        string val1=val.top();
        val.pop();
        string ans=solve(ch,val1,val2);
        val.push(ans);
    }
    

cout<<val.top()<<endl;
}