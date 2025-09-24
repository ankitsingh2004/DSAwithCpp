#include <stdio.h>

// Helper function to find the maximum of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Returns the maximum value for a knapsack of capacity 'W'
int knapsack(int W, int weights[], int values[], int n) {
    int dp[n + 1][W + 1];

    // Build the DP table
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0) {
                // Base case: 0 items or 0 capacity
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                // Include the current item (if it improves value)
                dp[i][w] = max(
                    values[i - 1] + dp[i - 1][w - weights[i - 1]],
                    dp[i - 1][w]
                );
            } else {
                // Exclude the current item
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    return dp[n][W];
}

int main() {
    int values[] = {60, 100, 120};  // Item values
    int weights[] = {10, 20, 30};   // Item weights
    int W = 50;                     // Knapsack capacity
    int n = sizeof(values) / sizeof(values[0]);

    printf("Maximum value: %d\n", knapsack(W, weights, values, n));
    return 0;
}
