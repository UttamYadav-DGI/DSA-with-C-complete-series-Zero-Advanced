#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    // set<int>s;
    // s.insert(5);
    // s.insert(3);
    // s.insert(1);
    // for(int ele:s){
    //     cout<<ele<<" ";//print in increasing sorted order
    // }

    //map
    map<int,int>m;
    m[2]=3;
    m[1]=2;
    m[3]=1;

for(auto x:m){
    cout<<x.second<<" ";// print the key elemeent
  
}
}