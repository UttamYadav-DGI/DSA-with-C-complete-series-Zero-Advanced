#include<iostream>
using namespace std;
void Sequence(int n)
{
    if(n==0)return;
      Sequence(n-1);
    cout<<n<<endl;
  
    
}
int main()
{
    int n;
    cin>>n;//n natural number
    Sequence(n);
}