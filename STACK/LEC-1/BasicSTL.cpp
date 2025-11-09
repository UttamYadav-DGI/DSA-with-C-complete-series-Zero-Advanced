#include<iostream>
#include<stack>
using namespace std;
int main()
{
stack<int>st;
cout<<st.size()<<endl;//0
st.push(10);
st.push(20);
st.push(30);
st.push(40);
st.push(50);
// cout<<st.size()<<endl;//3
// st.pop();
// cout<<st.size()<<endl;//2
// cout<<st.top();

//printing the stack in reverse order-->empty the stack
// while(st.size()>0){
//     cout<<st.top()<<" ";
//     st.pop();
// }
//we will use extra stack
stack<int>temp;
while(st.size()>0)
{
    cout<<st.top()<<" ";
    int x=st.top();
    st.pop();
    temp.push(x);
}
// putting elements back from temp to st
    while (temp.size()>0)
    {
        int x=temp.top();
        temp.pop();
        st.push(x);
    }
    
}