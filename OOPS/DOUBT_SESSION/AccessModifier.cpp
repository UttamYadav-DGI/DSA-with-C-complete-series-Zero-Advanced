#include<iostream>
using namespace std;
class Pokemon
{ private:
 int attack;
 public:
 string type;
 void set(int val)//sheter    
 {
    attack=val;
 }

 int get()//getter
 {
    return attack;
 }
};
int main()
{
    Pokemon pikachu;
    pikachu.type="electric";
    cout<<pikachu.type<<endl;
    pikachu.set(70);
   cout<<pikachu.get();

//     Pokemon charizard;
//     charizard.type="fire";
//     charizard.attack=120;
}