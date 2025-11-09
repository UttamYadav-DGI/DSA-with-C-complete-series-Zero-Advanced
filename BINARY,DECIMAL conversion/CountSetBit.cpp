//set bit means how many ones in binary number
#include<iostream>
#include<algorithm>
using namespace std;
 int Count(int n)
    {
        int count=0;
        while(n>0)//t.c O(n) n is a integer
        {
            count++;
            n=(n&(n-1));
        }
        return count;
    }
    //we find set bit directly using inbuild function
    int Count2(int n)
    {
        return __builtin_popcount(n);//inbuilt fun
    }
int main()
{
   cout<<Count(5)<<endl;
   cout<<Count2(5);
}