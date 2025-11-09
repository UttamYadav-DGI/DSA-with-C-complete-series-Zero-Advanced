#include <iostream>
#include <vector>
using namespace std;

void print(int sr, int sc, int er, int ec, string s, int maze[3][4]) {
   if(sr < 0 || sc < 0) return;
    if(sr > er || sc > ec) return;
    if(sr == er && sc == ec) {
        cout << s << endl;
        return;
    }
     if(maze[sr][sc]==0) return;
     if(maze[sr][sc]==-1) return;//this means you are already visited

     //check
     maze[sr][sc]=-1;
    // Go right
    print(sr, sc + 1, er, ec, s + "R", maze);
    // Go down
   print(sr + 1, sc, er, ec, s + "D", maze);
    // Go left
    print(sr, sc - 1, er, ec, s + "L", maze);
    // Go up
   print(sr - 1, sc, er, ec, s + "U", maze);

    // Backtracking
    maze[sr][sc]=1;;
}

int main() {
    int m = 3;
    int n = 4;
    int maze[3][4]={{1,0,1,1},
                    {1,1,1,1},
                    {1,1,0,1} };

    print(0, 0, m - 1, n - 1, "", maze);
    return 0;
}
