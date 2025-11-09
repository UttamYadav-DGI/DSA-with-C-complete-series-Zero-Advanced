#include <iostream>
#include <vector>
using namespace std;

void print(int sr, int sc, int er, int ec, string s, int maze[3][4],vector<vector<bool>>& IsVisited) {
   if(sr < 0 || sc < 0) return;
    if(sr > er || sc > ec) return;
    if(sr == er && sc == ec) {
        cout << s << endl;
        return;
    }
     if(maze[sr][sc]==0) return;
     if(IsVisited[sr][sc]==true) return;

     //check
     IsVisited[sr][sc]=true;
    // Go right
    print(sr, sc + 1, er, ec, s + "R", maze,IsVisited);
    // Go down
   print(sr + 1, sc, er, ec, s + "D", maze,IsVisited);
    // Go left
    print(sr, sc - 1, er, ec, s + "L", maze,IsVisited);
    // Go up
   print(sr - 1, sc, er, ec, s + "U", maze,IsVisited);

    // Backtracking
    IsVisited[sr][sc]=false;
}

int main() {
    int m = 3;
    int n = 4;
    int maze[3][4]={{1,0,1,1},
                    {1,1,1,1},
                    {0,1,0,1} };
     vector<vector<bool>> IsVisited(m, vector<bool>(n, false));

    print(0, 0, m - 1, n - 1, "", maze,IsVisited);
    return 0;
}
