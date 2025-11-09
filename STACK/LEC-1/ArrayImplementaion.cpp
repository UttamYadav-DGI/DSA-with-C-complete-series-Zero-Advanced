#include<iostream>
#include<vector>
using namespace std;
class Stack{
public:
int arr[5];
int idx;
    Stack(){
        idx=-1;
    }
 void push(int val){
    if(idx==sizeof(arr)/sizeof(arr[0])-1){
        cout<<"stack is full push operation are not perform";
        return;
    }
    idx++;
    arr[idx]=val;
 }
 void pop(){
    if(idx==0) {
        cout<<"Stack is empty pop operation is not perform";
        return;
    }
    idx--;
 }
 int top(){
    return arr[idx];
 }
 int size(){
    return idx+1;
 }
};
int main(){
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    cout<<st.size();
    cout<<"\n";
    // st.pop();
    cout<<st.size();
    cout<<st.top();


}