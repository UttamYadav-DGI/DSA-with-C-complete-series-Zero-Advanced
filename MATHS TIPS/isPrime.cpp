#include<iostream>
#include<cmath>
using namespace std;
int fact=1;
bool isprime(int n)
{
    for(int i=2;i<sqrt(n);i++)//n or sqrt(n)
    {
        if(n%i==0) fact=i;return false;
    }
    return true;
}
int main()
{
    cout<<isprime(1010);
    cout<<endl;
    cout<<fact;
}
///////////////////////////////////
class Solution {
public:
    void fillSieve(vector<bool>&sieve)
    {
        int n=sieve.size()-1;
        for(int i=2;i<=sqrt(n);i++)
        {
            for(int j=i*2;j<=n;j+=i)
            {
                sieve[j]=0;
            }
        }
    }

    int countPrimes(int n) {
       if(n<=2) return 0;
         n=n-1;
        int count=0;
        vector<bool>sieve(n+1,1);
        fillSieve(sieve);
        sieve[0]=0;// y isliye kiya gya jisse 0 based indedxing bnyi rhe
        sieve[1]=0;// it is not a prime number
        for(int i=2;i<=n;i++)
        {
            if(sieve[i]==1) count++;
        }
        return count;
    }
};