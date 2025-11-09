#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;

void dfs(int node,unordered_map<int,vector<int>>edgeList,unordered_set<int>&isVisited){
    cout<<node<<" ";
    isVisited.insert(node);

    for(auto &neighbour:edgeList[node]){
            if(!isVisited.count(neighbour)){
                dfs(neighbour,edgeList,isVisited);
            }
    }
}

int main(){
unordered_map<int,vector<int>>edgeList={
    {0,{1,4}},{1,{0,2}},{2,{1,3,5}},{4,{0}}
};
unordered_set<int>isVisited;

dfs(0,edgeList,isVisited);

}