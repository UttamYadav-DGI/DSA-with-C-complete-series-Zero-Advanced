#include<iostream>
#include<vector>
using namespace std;
class cricketer
{   public:
    char name;
    int age;
    int noOfTestMatches;
    int averageScore;
};
int main()
{   vector<cricketer>cricketers;
    cricketer virat;
    virat.name='v';
    virat.age=(30);
    virat.noOfTestMatches=(100);
    virat.averageScore=(80);

    cricketer dhoni;
    dhoni.name=('D');
    dhoni.age=(32);
    dhoni.noOfTestMatches=(102);
    dhoni.averageScore=(47);

    for(int i=0;i<2;i++)
    {
        // cricketer *cricketer=new cricketer;
        // cricketer->name=;
        // cricketer.push_back(*cricketer);
    }
    cricketer cricketers[2]={virat,dhoni};
    for(int i=0;i<2;i++)
    {
        cout<<cricketers[i].name<<endl;
        cout<<cricketers[i].age<<endl;
        cout<<cricketers[i].noOfTestMatches<<endl;
        cout<<cricketers[i].averageScore<<endl;
    }
}