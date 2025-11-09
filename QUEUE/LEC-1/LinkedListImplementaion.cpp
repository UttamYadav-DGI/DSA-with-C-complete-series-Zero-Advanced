#include<iostream>
using namespace std;
class Node // user defined data type
{  public:
    int val;
    Node*next;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
    }
};
class Queue{ //user defined data structure
public:
Node* head;
Node* tail;
int s;
Queue(){
 head=tail=NULL;
    s=0;
}
void push(int val)
{
    Node*temp=new Node(val);
    if(s==0) head=tail=temp;
    else
    {
        tail->next=temp;
        tail=temp;
    }
    s++;
}

void pop()
{
   if(s==0)
   {
    cout<<"List is empty"<<endl;
    return;
   }
    Node*temp=head;
    head=head->next;
    s--;
    delete(temp);//wastage nhi hoo rhi 
}
int front()
{
return head->val;
}
int back()
{
    return tail->val;
}
int size()
{
    return s;
}
bool empty(){
    if(s==0) return true;
    else return false;
}
void Display()
{
    Node*temp=head;
    while(temp!=NULL) 
    {
    cout<<temp->val<<" ";
    temp=temp->next;
    }
    cout<<endl;    
}
};
int main()
{
Queue q;
q.push(10);
q.push(20);
q.push(30);
//q.push(40);
q.Display();
q.pop();
q.push(20);
q.push(30);
q.Display();
}