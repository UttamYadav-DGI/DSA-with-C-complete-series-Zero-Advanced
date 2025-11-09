#include<iostream>
#include<stack>
#include<queue>
using namespace std;

void display(queue<int>&q){
  int n=q.size();
   for(int i=1;i<=n;i++){
    q.push(q.front());
    cout<<q.front()<<" ";
    q.pop();
   }
}
void RecDisplay(queue<int>&q){
    stack<int>st;
    int n=q.size();
    for(int i=1;i<=n;i++){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
}

void reorder(queue<int>&q){
    stack<int>st;
    //first half of the queue
    int n=q.size();
    for(int i=1;i<=n/2;i++){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    //2nd half (now the first)
    for(int i=1;i<=n/2;i++){
        st.push(q.front());
        q.pop();
    }
   // most imp step (interview one by one)
   while(st.size()>0){
    q.push(st.top());
    st.pop();
    q.push(q.front());
    q.pop();
   }
   //reverse the q using stack
   RecDisplay(q);
}
int main()
{
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    display(q);
    cout<<endl;
    reorder(q);
     display(q);

}