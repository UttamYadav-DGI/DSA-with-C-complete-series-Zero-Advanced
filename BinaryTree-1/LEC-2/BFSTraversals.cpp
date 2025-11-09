#include<iostream>
#include<queue>
#include<climits>
using namespace std;
class Node{
public:
int val;
Node*left;
Node*right;
Node(int val){
    this->val=val;
    this->left=NULL;
    this->right=NULL;
}
};
void PreOrder(Node*root){
    if(root==NULL)return ;
    cout<<root->val<<" ";//root 
    PreOrder(root->left);//left
    PreOrder(root->right);//right
}
void InOrder(Node*root){
    if(root==NULL)return ;
    InOrder(root->left);//left
     cout<<root->val<<" ";//root
    InOrder(root->right);//right
}
void PostOrder(Node*root){
    if(root==NULL)return ;
    PostOrder(root->left);//left
    PostOrder(root->right);//right
     cout<<root->val<<" ";//root
}
int levels(Node*root){
    if(root==NULL) return 0;
    return 1+max(levels(root->left),levels(root->right));
}
void nthLevel(Node*root,int curr,int level){
    if(root==NULL)return ;
   if(curr==level){
     cout<<root->val<<" ";
     return;
   }
    nthLevel(root->left,curr+1,level);//left
    nthLevel(root->right,curr+1,level);//right
}
void nthLevelRev(Node*root,int curr,int level){
    if(root==NULL)return ;
   if(curr==level){
     cout<<root->val<<" ";
     return;
   }
    nthLevelRev(root->right,curr+1,level);//left
    nthLevelRev(root->left,curr+1,level);//right
}
void LevelOrder(Node*root){
    int n=levels(root);
    for(int i=1;i<=n;i++){
        nthLevelRev(root,1,i);
        cout<<endl;
    }
}

void LevelOrderQueue(Node*root){//BFS
    queue<Node*>q;
    q.push(root);
    while (q.size()>0)
    {
        Node*temp=q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }
    cout<<endl;
    

}
void LevelOrderQueueRev(Node*root){//BFS
    queue<Node*>q;
    q.push(root);
    while (q.size()>0)
    {
        Node*temp=q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->right!=NULL) q.push(temp->right);
        if(temp->left!=NULL) q.push(temp->left);
    }
    cout<<endl;
}
int main(){
    Node*a=new Node(1);
     Node*b=new Node(2);
     Node*c=new Node(3);
     Node*d=new Node(4);
      Node*e=new Node(5);
     Node*f=new Node(6);
     Node*g=new Node(7);
     Node*h=new Node(8);
      Node*i=new Node(9);
     Node*j=new Node(10);
     Node*k=new Node(11);
     a->left=b;
     a->right=c;
     b->left=d;
     b->right=e;
     c->left=f;
     c->right=g;
   LevelOrderQueue(a);
   cout<<endl;
   LevelOrderQueueRev(a);
   nthLevel(a,1,3);
   cout<<endl;
   cout<<levels(a);
//    nthLevelRev(a,1,3);
}
