#include<iostream>
using namespace std;
// class Node
// {   public:
//     int val;
//     Node* next;//agle vaali ki node
// };
// int main()
// {
//     Node a;
//     a.val=10;
//     Node b;
//     b.val=20;

//     a.next=&b;
//     b.next=NULL;
// cout<<a.val<<endl;
//}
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

int main()
{
    Node a(10);
    Node b(20);
     Node c(30);
    Node d(40);
     Node e(50);
     //forming ll

     a.next=&b;
     b.next=&c;
     c.next=&d;
     d.next=&e;
     e.next=NULL;
    //  cout<<(*((*((*(a.next)).next)).next)).val;
    //  cout<<((a.next)->next)->val;

    Node temp=a;
    while(temp.next!=NULL)
    {
        cout<<temp.val<<" ";
        temp=*(temp.next);
    }
} 