#include<iostream>
using namespace std;
class Pokemon
{ public:
 string type;
 int attack;
 Pokemon(string t,int a)
 {
    type=t;
    attack=a;
 }
 
};
 void change(Pokemon *ptr)//pass by value
{
    //  (*ptr).type="dragon";          
    // (*ptr).attack=100;
    ptr->type="dragon";// both are same (*ptr).type="dragon";
    ptr->attack=100;
}
void change2(Pokemon &pikachu)//pass by reference  2 method
{
     pikachu.attack=100;
    pikachu.type="dragon";
}

int main()
{  
//     Pokemon pikachu;
//     pikachu.type="electric";
//     pikachu.attack=80;

//     Pokemon charizard;
//     charizard.type="fire";
//     charizard.attack=120;
Pokemon pikachu("Electric",70);
cout<<pikachu.type<<" "<<pikachu.attack<<endl;
change(&pikachu);//this is print same upar wala because yha pr ham pass by value send kr rhe hai 
cout<<pikachu.type<<" "<<pikachu.attack<<endl; 
// change2(pikachu); //pass by reference
// cout<<pikachu.type<<" "<<pikachu.attack<<endl; 

//Pokemon charizard("fire",120);
//cout<<charizard.type<<" "<<charizard.attack<<endl;
}

// }