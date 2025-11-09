#include<iostream>
using namespace std;
// void PrintSubSet(string ans,string original)
// {
//     if(original.size()==0)
//     {
//         cout<<ans<<endl;
//         return;
//     }
//     char ch=original[0];
//      PrintSubSet(ans+ch,original.substr(1));
//      PrintSubSet(ans,original.substr(1));
// }
void PrintSubSet(string ans,string original)
{
    if(original.size()==0)
    {
        cout<<ans<<endl;
        return;
    }
    char ch=original[0];
     PrintSubSet(ans+ch,original.substr(1));
     PrintSubSet(ans,original.substr(1));
}
int main()
{
    string str="abc";
    PrintSubSet("",str);

}