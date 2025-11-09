#include<iostream>
#include<vector>
using namespace std;
class heapify{
    public:
    vector<int>v;
    void unheapify(int ci){//ci=children index  pi=parents idx
        while(ci>0){
            int pi=(ci-1)/2;
            if(v[pi]<v[ci]){
                swap(v[pi],v[ci]);
            }
            else{
                break;
            }
        }
    }
    void push(int element){
        v.push_back(element);
        unheapify(v.size()-1);
    }
    bool empty(){
        return v.size()==0;
    }
    void display(){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
heapify h;
h.push(50);
h.push(55);
h.push(53);
h.push(52);
h.push(54);
h.display();
}