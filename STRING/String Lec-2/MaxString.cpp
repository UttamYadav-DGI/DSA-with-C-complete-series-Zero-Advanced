#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
// string str="123456";
// int x=stoi(str);
// cout<<x;
// cout<<endl;

// string temp;
// while(ss>>temp)
// {
//     v.push_back(temp);
// }
// int max=-1;
// for(int i=0;i<v.size();i++)
// {
// int x=stoi(temp);
// if(v[i]>max)
// {
//  max=i;
// }

// }
// cout<<max;

string arr[]={"0123","0023","456","00182","940","2901"};
int max=stoi(arr[0]);
string maxS=arr[0];
//int idx=-1;
for(int i=1;i<=sizeof(arr)-1;i++)
{   int x=stoi(arr[i]);
    if(x>max)
    {
        max=x;
        //idx=i;
    }
}
cout<<"max ele"<<maxS<<"Present in array";

}