#include<iostream>
using namespace std;

int knapSack(int wt[],int val[],int W,int n){
    if(n==0 || W==0) return 0; //base condition
    if(wt[n-1]<=W){
        return max((val[n-1]+knapSack(wt,val,W-wt[n-1],n-1)),knapSack(wt,val,W,n-1));
    }
    else if(wt[n-1]>W){
        return knapSack(wt,val,W,n-1);
    }
}

int main(){
    int wt[]={1,3,4,5};
    int val[]={1,4,5,7};
    int n=4;//size of arr
    int W=7;//capacity
    int maxProfit=knapSack(wt,val,W,n); //n is a size of arr
    cout<<maxProfit;

}