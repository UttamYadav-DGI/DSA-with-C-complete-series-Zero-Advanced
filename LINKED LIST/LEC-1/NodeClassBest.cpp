#include<iostream>
using namespace std;
class Node
{
    public:
    int val;
    Node*next;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
    }
};

void displayrec(Node* head)
{
if(head==NULL) return;
cout<<head->val<<" ";
displayrec(head->next);
}
int main()
{
    Node* a=new Node(18);
    Node* b=new Node(20);
    Node* c=new Node(25);
    a->next=b;
    b->next=c;
    // Node* temp=a;
    // while(temp!=NULL)
    // {
    //     cout<<temp->val<<" ";
    //     temp=temp->next;
    // }
    displayrec(a);
    

}