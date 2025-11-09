#include<iostream>
using namespace std;
int main()
{
    //1 to 100 all number those divisible by 3
    for(int i=1;i<=100;i++)
    {
        if(i%3==0)
        {
            cout<<i<<endl;
        }
    }
    return 0;
}