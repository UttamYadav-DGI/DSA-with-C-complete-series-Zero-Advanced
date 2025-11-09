#include<iostream>
#include<vector>
using namespace std;
void change2D(vector<vector<int>>&v) // advantage:-2d vector without size bhi chl rha hai
{
    v[0][0]=100;
}

void length(vector<vector<int>>&v)
{
    cout<<v.size(); //size of vector
   
}
int main()
{
     vector<int>v1;
     vector<int>v2;
      vector<int>v3;
      v1.push_back(1);
      v1.push_back(2);
      v1.push_back(3);


     
         v2.push_back(4);
          v2.push_back(5);

          v3.push_back(6);
          v3.push_back(7);
          v3.push_back(8);
          v3.push_back(9);
          v3.push_back(10);

          vector<vector<int> >v;//2Dvector  {{1,2,3},{4,5},{6,7,8,9,10}};
          v.push_back(v1);
          v.push_back(v2);
          v.push_back(v3);
          cout<<v[0][0]<<endl;   
          change2D(v);
           cout<<v[0][0]<<endl; 
            length(v);
}