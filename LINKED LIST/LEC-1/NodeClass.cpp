#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
    }
};
int main()
{
//10 20 30 40
// Node a;
// a.val=10;
// Node b;
// b.val=20;
// Node c;
// c.val=30;
// Node d;
// d.val=40;

Node a(10);
Node b(20);
Node c(30);
Node d(40);
//forming linked list
a.next=&b;
b.next=&c;
c.next=&d;
d.next=NULL;
Node*ptr=&b;
a.next->val=70;
// cout<<(ptr->val);
// cout<<(*(a.next)).val;

//print d
//cout<<(*((*((*(a.next)).next)).next)).val;
//cout<<((((a.next)->next)->next)->val);

//sare element print krke dekhte hai
Node temp=a;
// while(temp.next!=NULL)
// {
//     cout<<temp.val<<" ";
//     temp=*(temp.next);
// }
while(1)
{
    cout<<temp.val<<" ";
    if(temp.next==NULL)break;
    temp=*(temp.next);
}
}