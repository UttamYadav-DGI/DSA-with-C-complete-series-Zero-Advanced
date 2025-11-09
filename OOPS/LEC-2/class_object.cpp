#include<iostream>
#include<algorithm>
using namespace std;
class player
{
    private:
    int health;
    int age;
    int score;
    bool alive;

    public:
    int getHealth()//shelter
    {
        return health;
    }
    int getage()
    {
        return age;
    }
    int getscore()
    {
        return score;
    }
    int Isalive()
    {
        return alive;
    }
    //
    int setHealth(int health)
    {  this->health=health;
        return health;
    }
    int setage(int age)
    {   this->age=age;
        return age;
    }
    int setscore(int score)
    {   this->score=score;
        return score;
    }
    bool Setisalive(bool alive)
    {   this->alive=alive;
        return alive;
    }

};
int addScore(player a,player b)
{
    return a.getscore()+b.getscore();
}
player getMaxScore(player a ,player b)
{
    if(a.getscore()>b.getscore())
    {
        return a;
    }
    else
    {
        return b;
    }
     
}
int main()
{
player harsh;//object creation statically
player uttam;

player *urvi=new player;
//player urviObject=*urvi;
harsh.setage(21);
harsh.setHealth(100);
harsh.Setisalive(1);
harsh.setscore(100);

uttam.setage(26);
uttam.setHealth(90);
uttam.Setisalive(1);
uttam.setscore(85);

// urvi->setscore(40);
// urvi->setHealth(78);
urvi->setscore(40);



cout<<addScore(uttam,harsh)<<endl;

player sanket=getMaxScore(uttam,harsh); 
cout<<sanket.getscore()<<endl;
cout<<sanket.getHealth();
cout<<urvi->getscore();

}