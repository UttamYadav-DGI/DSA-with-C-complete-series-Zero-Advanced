#include<iostream>
using namespace std;
string Decimal_to_binary(int decimal)
{   string res="";
    while(decimal>0)
    {
        if(decimal%2==0)
        {
            res=res+"0";
        }
        else
        {
            res=res+"1";
        }
       // decimal/=2;
       decimal=decimal>>1;
    }
    return res;
}
int main()
{
   
    cout<<Decimal_to_binary(13);
}