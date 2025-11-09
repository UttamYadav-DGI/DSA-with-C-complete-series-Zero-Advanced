#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node*next;
    Node*prev;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
class DLL{ //user defined data structure
public:
Node* head;
Node*tail;
int size;
DLL(){
 head=tail=NULL;
    size=0;
}
void insertAtTail(int val)
{
    Node*temp=new Node(val);
    if(size==0) head=tail=temp;
    else
    {
        tail->next=temp;
        temp->prev=tail;//extra
        tail=temp;//extra
    }
    size++;
}
void insertAtHead(int val)
{
    Node*temp=new Node(val);
    if(size==0) head=tail=temp;
    else
    {
        temp->next=head;
        head->prev=temp;//extra
        head=temp;//extra
    }
    size++;
}
void insertAtIndex(int idx,int val)
{
    if(idx>size || idx<0) cout<<"invalid"<<endl;
   else if(idx==0) insertAtHead(val);
    else if(idx==size) insertAtTail(val);
    else
    {
        Node*t=new Node(val);
        Node*temp=head;
        for(int i=1;i<=idx-1;i++)
        {
            temp=temp->next;
        }
        t->next=temp->next;
        temp->next=t;
        t->prev=temp;//extra
        t->next->prev=t;//extra
        size++;
    }
}
int GetIdx(int idx)
{
    if(idx>=size || idx<0) 
    {
        cout<<"invalid";
        return -1;
    }
    else if(idx==0) return head->val;
    else if(idx==1) return tail->val;
    else
    {
       if(idx<size/2)
       {
        Node*temp=head;
        for(int i=1;i<=idx;i++)
        {
            temp=temp->next;
        }
        return temp->val;
    }
    else
    {
        Node*temp=tail;
        for(int i=1;i<size-idx;i++)
        {
            temp=temp->prev;
        }
        return temp->val;
    }
}
}
void DeleteAtHead()
{
   if(size==0)
   {
    cout<<"List is empty";
   }
    else
    {
    head=head->next;
   if(head!=NULL) head->prev=NULL;//extra
   if(head==NULL) tail=NULL;//extra

    size--;
    }

}
void DeleteAtTail()
{
   if(size==0)
   {
    cout<<"List is empty";
   }
    else
    {
        Node*temp=tail->prev;//extra
        temp->next=NULL;//extra
        tail=temp;//extra

       
    size--;
    }

}
void DeleteAtIdx(int idx)
{
    if(idx>size || idx<0)
    {
        cout<<"Invalid idx";
        return;
    }
    else if(idx==0) return DeleteAtHead();
    else if(idx==size-1)return DeleteAtTail();
    else
    {
        Node*temp=head;
        for(int i=1;i<=idx-1;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        temp->next->prev=temp;//extra
        size--;
    }

}
void Display()
{   Node*temp=head;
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
DLL list;
list.insertAtTail(13);
list.insertAtTail(23);
list.insertAtTail(12);
list.Display();
list.insertAtHead(2);
list.Display();
list.insertAtIndex(2,30);
list.Display();
// list.DeleteAtTail();
// list.Display();
list.DeleteAtIdx(2);
list.Display();
cout<<list.GetIdx(3);
cout<<endl;
list.Display();



}