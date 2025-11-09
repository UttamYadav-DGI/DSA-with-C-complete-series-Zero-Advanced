#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>>t;
int knapsack(int wt[],int val[],int W,int n){

    
    if(n==0 || W==0) return 0;
    if(t[n][W]!=-1) return t[n][W];
    if(wt[n-1]<=W){
        return t[n][W]=max(val[n-1]+knapsack(wt,val,W-wt[n-1],n-1),knapsack(wt,val,W,n-1));
    }
    else if(wt[n-1]>W){
        return t[n][W]=knapsack(wt,val,W,n-1);
    }
}
int main(){
    int wt[]={1,3,4,5};
    int val[]={1,4,5,7};
    int n=4;//size of arr
    int W=7;//capacity
    t.assign(n+1, vector<int>(W+1, -1));
    int maxProfit=knapsack(wt,val,W,n); //n is a size of arr
    cout<<maxProfit;
}