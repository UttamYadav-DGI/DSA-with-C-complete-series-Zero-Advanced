#include<iostream>
using namespace std;
int main()
{
    int mat1[2][3]={1,2,3,4,5,6};
    int mat2[2][3]={7,8,9,10,11,12};
    int res[2][3];
    // for(int i=0;i<2;i++)
    // {
    //     for(int j=0;j<3;j++)
    //     {
    //         res[i][j]=mat1[i][j]+mat2[i][j];
    //     }
    // }
    //  for(int i=0;i<2;i++)
    // {
    //     for(int j=0;j<3;j++)
    //     {
    //         cout<<res[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    // 2nd method

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<mat1[i][j]+mat2[i][j]<<" ";
        }
        cout<<endl;
    }
// 3rd method  in no array is used. this method we used additon of mat1 and mat2 in mat2;
 for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            mat1[i][j]=mat1[i][j]+mat2[i][j];
        }
    }
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<mat1[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

}