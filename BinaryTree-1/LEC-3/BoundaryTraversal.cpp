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
Node*Construct(int arr[],int n){
    queue<Node*>q;
    Node*root=new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node*temp=q.front();
        q.pop();
        Node*l;
        Node*r;
        if(arr[i]!=INT_MIN) l-new Node(arr[i]);
    }
}
void leftBoundary(Node*root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL)return;
    cout<<root->val<<" ";
    leftBoundary(root->left);
    if(root->left==NULL) leftBoundary(root->right);
}
void PreOrder(Node*root){
    if(root==NULL)return ;
   if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";//root
    PreOrder(root->left);//left
    PreOrder(root->right);//right
}
void RightBoundary(Node*root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL)return;
    RightBoundary(root->right);
    if(root->right==NULL) RightBoundary(root->left);
    cout<<root->val<<" ";
}
int main(){
    Node*a=new Node(1);
     Node*b=new Node(2);
     Node*c=new Node(3);
     Node*d=new Node(4);
      Node*e=new Node(5);
     Node*f=new Node(6);
     Node*g=new Node(7);
     a->left=b;
     a->right=c;
     b->left=d;
     b->right=e;
     c->left=f;
     c->right=g;
     leftBoundary(a);
     PreOrder(a);
     RightBoundary(a);
    
    
}
