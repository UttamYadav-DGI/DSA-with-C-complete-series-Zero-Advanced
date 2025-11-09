#include <iostream>
using namespace std;

int main() {
    int wt[] = {1, 3, 4, 5};
    int val[] = {1, 4, 5, 7};
    int n = 4; // Number of items
    int W = 7; // Knapsack capacity

    int t[n+1][W+1];
    
    // Step 1: Initialize the table with base cases
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= W; j++) {
            if (i == 0 || j == 0) {
                t[i][j] = 0; // No items or zero capacity means zero profit
            }
        }
    }

    // Step 2: Fill the DP table
    for (int i = 1; i <= n; i++) { // Items loop
        for (int j = 1; j <= W; j++) { // Weight loop
            if (wt[i-1] <= j) {
                t[i][j] = max(val[i-1] + t[i-1][j-wt[i-1]], t[i-1][j]); // Include or exclude
            } else {
                t[i][j] = t[i-1][j]; // Exclude
            }
        }
    }

    // Step 3: Retrieve the maximum profit
    int maxProfit = t[n][W];
    cout << "Maximum Profit: " << maxProfit << endl;

    return 0;
}
