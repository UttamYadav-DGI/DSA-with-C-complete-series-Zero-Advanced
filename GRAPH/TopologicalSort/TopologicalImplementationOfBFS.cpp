#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void topologicalSort(vector<vector<int>>&edges,vector<int>&inDegree){
    
    queue<int>q;
    for(int i=0;i<edges.size();i++){
        if(inDegree[i]==0){
            q.push(i);
        }
    }

    //bfs loop
    while(!q.empty()){
        int f=q.front();
        q.pop();
        cout<<f<<" ";
        for(int ngbr:edges[f]){
            inDegree[ngbr]--;
            if(inDegree[ngbr]==0){
                q.push(ngbr);
            }
        }
    }
}

void calculateInDegree(vector<vector<int>>&edges,vector<int>&inDegree){
    int n=edges.size();
    //indegree
    for(int i=0;i<n;i++){
        for(int v:edges[i]){
            inDegree[v]++;
        }
    }
}

int main(){
    
vector<vector<int>>edges={
    {1, 2}, // 0 → 1, 2
    {3},    // 1 → 3
    {3},    // 2 → 3
    {4},    // 3 → 4
    {5},    // 4 → 5
    {}      // 5 → no outgoing edge
};
vector<int>inDegree(edges.size(),0);
calculateInDegree(edges,inDegree);
topologicalSort(edges,inDegree);
}