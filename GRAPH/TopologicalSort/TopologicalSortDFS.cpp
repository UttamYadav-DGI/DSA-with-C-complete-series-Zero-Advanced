#include<iostream>
using namespace std;

void toposort(int node,stack<int>&st,vector<int>&visited,vector<vector<int>>&edge){
  visited[node]=1;
  for(int &ngbr:edge[node]){
      if(!visited[ngbr]){
        toposort(ngbr,st,visited,edge);
        }
  }
  st.push(node);
}


int main(){
  vector<vector<int>>edge{{1}, {}, {1}, {2}, {2}};
  int n=edge.size();
  stack<int>st;
  vector<int>visited(n,0);

for(int i=0;i<n;i++){
   if(!visited[i]) toposort(i,st,visited,edge);
}
vector<int>ans;
while(!st.empty()){
    ans.push_back(st.top());
    st.pop();
}
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
}
