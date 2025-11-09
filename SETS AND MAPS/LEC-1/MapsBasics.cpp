#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
  unordered_map<string,int>m;
//   pair<string,int>p1;
//   p1.first="raghab";
//   p1.second=75;
//   pair<string,int>p2;
//   p2.first="uttam";
//   p2.second=73;
//   pair<string,int>p3;
//   p3.first="naman";
//   p3.second=705;
//   m.insert(p1);
//   m.insert(p2);
//   m.insert(p3);
//   for(pair<string,int>p : m){
//     cout<<p.first<<" "<<p.second<<endl;
//   }
//2nd method printing
    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
  

  //2nd method of inserting map

  m["manas"]=14;// [ it is a string ]=value;
  m["yash"]=15;
  m["uttam"]=12;

for(auto p : m){
  cout<<p.first<<" "<<p.second<<endl;
 }
 cout<<m.size();
 m.erase("yash");
 for(auto p : m){
  cout<<p.first<<" "<<p.second<<endl;
 }
 cout<<m.size();

   
}