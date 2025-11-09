#include<iostream>
using namespace std;
class Student
{
public:
string name;
int roll_no;
float percentage;
Student(string n,int r, float p)
{
    name=n;
    roll_no=r;
    percentage=p;
}
};
int main()
{
   Student s("Raghav",76,92.6);
  
   cout<<s.name<<" "<<s.roll_no<<" "<<s.percentage;
    // student s; //declaration
    // s.name="uttam";
    // s.roll_no=17194;
    // s.percentage=90.1;

   // Student s={"raghav",14,95.2}; // declaration+ initialization
   // cout<<s.percentage;
   


}