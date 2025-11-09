#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>st)
{   stack<int>temp;
    while(st.size()>0)
{
    temp.push(st.top());
    st.pop();
    
}
// putting elements back from temp to st
    while (temp.size()>0)
    {  cout<<temp.top()<<" ";
       st.push(temp.top());
       temp.pop();
    }
}
int main()
{
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);

    stack<int>gt;
    while(st.size()>0)
    {
        int x=st.top();
        st.pop();
        gt.push(x);
    }
    stack<int>rt;
    while(gt.size()>0)
    {
        int x=gt.top();
        gt.pop();
        rt.push(x);
    }
    while(rt.size()>0)
    {
        int x=rt.top();
        rt.pop();
        st.push(x);
    }
     cout<<endl;
     print(st);
}