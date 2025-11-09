#include<iostream>
#include<vector>
#include<queue>
#include<unordered_set>
using namespace std;

void fn(vector<pair<int,vector<int>>>edgeList,vector<int>&ans){
    queue<int>q;
    q.push(edgeList[0].first);
    unordered_set<int>isVisited;
    isVisited.insert(edgeList[0].first);
    
    while(!q.empty()){
        int temp=q.front();
         q.pop();
        ans.push_back(temp);
        
        
       
       for(auto &x:edgeList){
        if(temp==x.first){
           for(int neighbour:x.second){
        if(!isVisited.count(neighbour)){
             q.push(neighbour);
            isVisited.insert(neighbour);
        }           
   }
        }
       }
    }
}

int main(){
vector<pair<int,vector<int>>>edgeList={
{0,{1,5,2}},{1,{0}},{2,{0,3}},{3,{2,4}}, {4,{3}},{5,{0}}
};
int n=edgeList.size();
vector<int>ans;
fn(edgeList,ans);

for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
}