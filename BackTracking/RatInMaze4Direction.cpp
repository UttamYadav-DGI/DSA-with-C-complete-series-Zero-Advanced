#include <iostream>
#include <vector>
using namespace std;

void print(int sr, int sc, int er, int ec, string s, vector<vector<bool>>& IsVisited) {
    if(sr < 0 || sc < 0) return;
    if(sr > er || sc > ec) return;
    if(IsVisited[sr][sc] == true) return; //it is visited so go far away
    if(sr == er && sc == ec) {
        cout << s << endl;
        return;
    }

    //check mark
    IsVisited[sr][sc] = true;
    
    // Go right
    print(sr, sc + 1, er, ec, s + "R", IsVisited);
    // Go down
    print(sr + 1, sc, er, ec, s + "D", IsVisited);
    // Go left
    print(sr, sc - 1, er, ec, s + "L", IsVisited);
    // Go up
    print(sr - 1, sc, er, ec, s + "U", IsVisited);

    // Backtracking
    IsVisited[sr][sc] = false;
}

int main() {
    int m = 3;
    int n = 3;
    vector<vector<bool>> IsVisited(m, vector<bool>(n, false));
    print(0, 0, m - 1, n - 1, "", IsVisited);
    return 0;
}
