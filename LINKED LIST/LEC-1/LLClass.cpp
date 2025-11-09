#include<iostream>
using namespace std;
 // user defined data type
class Node{
public:
    int val;
    Node*next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
class LinkedList{ //user defined data structure
public:
    Node* head;
    Node*tail;
    int size;
LinkedList(){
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
        tail=temp;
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
        head=temp;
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
        Node*temp=head;
        for(int i=1;i<=idx;i++)
        {
            temp=temp->next;
        }
        return temp->val;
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
        Node*temp=head;
        while(temp->next!=tail)
        {
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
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
        size--;
    }

}
void Display()
{
    Node*temp=head;
    while(temp!=NULL) 
    {
    cout<<temp->val<<" ";
    cout<<temp<<" ";
    cout<<temp->next<<" ";
    temp=temp->next;
    }
    cout<<endl;    
}

};
int main()
{
// Node *a=new Node(10);
// Node *b=new Node(20);
// Node *c=new Node(30);
// Node *d=new Node(40);
// Node *e=new Node(50);

// a->next=b;
// b->next=c;
// c->next=d;
// d->next=e;
    LinkedList ll;
   
   // ll.Display();
    //cout<<ll.size<<endl;
     ll.insertAtHead(100);
     ll.insertAtHead(200);
     ll.insertAtHead(300);
     ll.insertAtHead(400);
        ll.Display();
       //ll.insertAtIndex(3,5);
       // ll.Display();
        //   cout<<ll.size<<endl;
        //   cout<<ll.GetIdx(2);
         // cout<<endl;
        //   ll.DeleteAtHead();
        //   ll.Display();
        //   ll.DeleteAtTail();
        //      ll.Display();
           ll.DeleteAtIdx(3);
           ll.Display();
}