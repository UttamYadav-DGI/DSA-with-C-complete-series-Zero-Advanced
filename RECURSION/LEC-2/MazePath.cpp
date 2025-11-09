#include<iostream>
using namespace std;
int maze(int sr,int sc,int er,int ec)
{
   if(sr>er || sc>ec) return 0;
   if(sr==er || sc==ec) return 1;
    int rightway=maze(sr,sc+1,er,ec);
    int downway=maze(sr+1,sc,er,ec);
    return rightway+downway;
}
int maze2(int row,int cols) //only 2 parameter solution
{
     if(row<1 || cols<1) return 0;
   if(row==1 && cols==1) return 1;
    int rightway=maze2(row,cols-1);
    int downway=maze2(row-1,cols);
    return rightway+downway;
}




void printPath(int sr,int sc,int er,int ec,string s) //humne matrix ko ulta kr diya hai or hamesha jo starting point tha usse 1,1 fix kr diya hai it's valid for all order of matrix
{
    if(sr>er || sc>ec) return;
   if(sr==er || sc==ec) 
   {cout<<s<<endl;
   return;
   }
    printPath(sr,sc+1,er,ec,s+'R'); //right 
    printPath(sr+1,sc,er,ec,s+'D');//down
    
}
void printpath2(int row,int cols,string s)
{
 if(row<1 || cols<1) return;
   if(row==1 && cols==1)
   {
    cout<<s<<endl;
    return;
   }
    printpath2(row,cols-1,s+'R');//right
    printpath2(row-1,cols,s+'D');//down


}
int main()
{
    // cout<<maze(0,0,2,2);//0,0 starting point and 2,2 is destination point
    // cout<<endl;
    // printPath(0,0,2,2,""); //"" ye empty string koo pass kr rhe hai
    cout<<maze2(3,3);
    cout<<endl;
    printpath2(3,3,""); //only 2 variable
}