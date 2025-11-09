#include<iostream>
#include<stack>
using namespace std;

void DisplayRev(stack<int>&st)
{
    if(st.size()==0) return;
    int x=st.top();
    cout<<x<<" ";
    st.pop();
    DisplayRev(st);
    st.push(x);
}
//normal printing
void Display(stack<int>&st)
{
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    Display(st);
    cout<<x<<" ";
    st.push(x);
}
void PushAtBottom(stack<int>&st,int val)
{
    if(st.size()==0)
    {   st.push(val);
        return;
    }
    int x=st.top();
    st.pop();
    PushAtBottom(st,val);
    st.push(x);
}
void reverse(stack<int>&st)
{
    if(st.size()==1)return;
    int x=st.top();
    st.pop();
    reverse(st);
    PushAtBottom(st,x);
}
int main()
{
stack<int>st;
cout<<st.size()<<endl;//0
st.push(10);
st.push(20);
st.push(30);
st.push(40);
st.push(50);
// Display(st);
// cout<<endl;
Display(st);
cout<<endl;
PushAtBottom(st,-10);//using recurssion
Display(st);
cout<<endl;
reverse(st);
Display(st);
}
