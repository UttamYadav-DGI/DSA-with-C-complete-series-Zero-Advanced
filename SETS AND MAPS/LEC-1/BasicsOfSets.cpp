#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.erase(2);
    
    int target=4;
    //s.find()--> it searchs in the set, and if its not found then is return the last element
    if(s.find(target)!=s.end()) {//target exists
    cout<<"Exists";
    }
    else cout<<"does not exists";
    for(int ele:s){
        cout<<ele<<" ";
    }
    cout<<endl;
    cout<<s.size();
}