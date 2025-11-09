#include<iostream>
using namespace std;

void nqueen(char board[4][4],int row){
    int n=board.size();

}
int main(){
    int n=4;
    char board[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            board[i][j]='X';
        }
    }
    nqueen(board,0); //0 is row no

}