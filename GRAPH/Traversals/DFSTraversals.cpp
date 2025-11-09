#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void dfs(int node,vector<pair<int,vector<int>>>&edgeList,int &n,vector<int>&isVisited){

    cout<<node<<" ";
    isVisited[node]=1;

    for(auto &p:edgeList){
        if(p.first==node){
            for(int nbr:p.second){
                if(!isVisited[nbr]){
                    dfs(nbr,edgeList,n,isVisited);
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
vector<int>isVisited(n,0);

dfs(0,edgeList,n,isVisited);
}