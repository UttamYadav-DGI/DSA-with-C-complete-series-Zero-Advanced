#include<iostream>
using namespace std;

    class player{
        public:
        int score;
        int health;
       public:
       //shelter mtlb value set krna
       void setScore(int s)
       {
        cout<<"score set kiya ja rha hai";
        score=s;
       }
       void sethealth(int h)
       {
        cout<<"health ko change kiya jaa rha hai";
        health=h;
       }
       //getter
       int getscore()
        {
            return score;
        }
        int gethealth()
        {
            return health;
        }
       
    };

int main()
{
    player amit;
    amit.score=90;
    amit.health=100;
     cout<<amit.score<<endl;
    // cout<<amit.health<<endl;
}