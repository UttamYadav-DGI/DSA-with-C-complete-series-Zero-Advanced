#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void Display(queue<int>&q)
{
    int n=q.size();
    for(int i=1;i<=n;i++)
    {
        int x=q.front();
        cout<<x<<" ";
        q.pop();
       q.push(x);
    }
    cout<<endl;
}
void Reverse_kth(queue<int>&q,int k)
{
    stack<int>st;
   for(int i=1;i<=k;i++)
   {
    st.push(q.front());
    q.pop();
   }
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    //bacche huai element n-k  //3 4 5 2 1 -->> 2 1 3 4 5
    int n=q.size();
    for(int i=1;i<=n-k;i++)
    {
        q.push(q.front());
        q.pop();
    }
}
int main()
{
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    int k=2;
    Display(q);
    Reverse_kth(q,k);
    Display(q);
}