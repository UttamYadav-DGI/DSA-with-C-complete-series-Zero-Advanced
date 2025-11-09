#include<iostream>
using namespace std;
int SumofDigit(int n,int sum){
    if(n==0) return sum;
    sum+=n%10;
    SumofDigit(n/10,sum);
   
}
int main(){
    int n=12345;
    int sum=0;
    cout<<SumofDigit(n,sum);
}