#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>&q){
    int n=q.size();
    for(int i=1;i<=n;i++)
    {
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
}
int main()
{
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    display(q);
    cout<<endl;
    cout<<q.front()<<endl;
    display(q);
    // cout<<endl;
    // cout<<q.size(); cout<<endl;
    // cout<<q.back(); cout<<endl;
    // //cout<<q.pop();
    // cout<<q.size(); cout<<endl;
    // q.pop();
    // cout<<q.size(); cout<<endl;
}