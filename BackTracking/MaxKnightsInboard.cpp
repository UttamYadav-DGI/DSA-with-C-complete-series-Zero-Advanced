#include<iostream>
#include<vector>
using namespace std;
    int MaxKnights=-1;
    bool issafe( vector<vector<char>>&grid,int row,int col){
        int n=grid.size();
         if(grid[row][col]==n*n-1) return true;
        int i,j;
        //up left  2up 1 right
        i=row-2;
        j=col+1;
        if( i>=0 && j<n && grid[i][j]=='K') return false;
        // 2up 1 left
        i=row-2;
        j=col-1;
        if( i>=0 && j>=0 &&  grid[i][j]=='K') return false;
        //2 down 1 right
        i=row+2;
        j=col+1;
       if( i<n && j<n &&  grid[i][j]=='K') return false;
        // 2 down 1 left
        i=row+2;
        j=col-1;
         if( i<n && j>=0 &&  grid[i][j]=='K') return false;
         //2 right 1up
         i=row-1;
         j=col+2;
          if( i>=0 && j<n &&  grid[i][j]=='K') return false;
          //2 right 1 down
          i=row+1;
          j=col+2;
         if( i<n && j<n &&  grid[i][j]=='K') return false;
        

        //2 left 1up
         i=row-1;
         j=col-2;
          if( i>=0 && j>=0 && grid[i][j]=='K') return false;
          //2 left 1 down
          i=row+1;
          j=col-2;
         if( i<n && j>=0 &&  grid[i][j]=='K') return false;

         return true;
    }

    void helper(vector<vector<char>>board,int row,int col,int num){
        int n=board.size();
        if(row==n)//base case
        {
            // for(int i=0;i<n;i++){
            //     for(int j=0;j<n;j++){
            //         cout<<board[i][j];
            //     }
            //     cout<<endl;
            // }
            // cout<<endl;
            // cout<<endl;
            MaxKnights=max(MaxKnights,num);
            // cout<<MaxKnights;
           return;
        }
        
        else if(issafe(board,row,col)){
            board[row][col]='K';
            if(col!=n-1) helper(board,row,col+1,num+1);
            else helper(board,row+1,0,num+1);
            board[row][col]='X';//backtracking
        }
            if(col!=n-1) helper(board,row,col+1,num);
            else helper(board,row+1,0,num);
        
    }
int main(){
    int n=4;
    vector<vector<char>>board(n,vector<char>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            board[i][j]='X';
        }
    }
    helper(board,0,0,0);
    cout<<MaxKnights;
}