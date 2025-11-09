#include<stdio.h>
int main()
{
    // int i,j,x=0;
    // for(int i=0;i<5;i++)
    // {
    //     for(j=0;j<1;++j)
    //     {
    //         printf("%d",x);
    //         break;
    //     }
    //     printf("\nx==%d",x);
    // }
    int x=0;
    for(int i=0;i<10;i++)
    {
        if(i%2==1) x+=i;
        else{
            x--;
            printf("%d",x);
            continue;
        }
        printf("\nx=%d",x);
    }
}
//static float table[2][3]={{1.1,1.2,1.3},{2.1,2.2,2.3}};