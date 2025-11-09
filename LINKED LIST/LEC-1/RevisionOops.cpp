#include<iostream>
using namespace std;
class Student{//user defined data type
public:
    string name;
    int roll_no;
    float marks;
};
int main()
{
    Student s;
    s.name="Uttam yadav";
    s.roll_no=17194;
    s.marks=92.6;
    cout<<s.name;
}