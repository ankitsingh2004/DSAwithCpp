#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
vector<int> dp;
 int inf = INT_MAX;
int fbu(int n) {
    dp.clear();
    dp.resize(n + 1, inf);  // Initialize with infinity (unreachable)
    dp[1] = 0;  // Base case: 0 steps needed for 1
    dp[2] = 1;  // Base case: 2 → 1 takes 1 step
    dp[3] = 1;  // Base case: 3 → 1 takes 1 step

    for (int i = 4; i <= n; i++) {
        int a = dp[i - 1];
        int b = (i % 2 == 0) ? dp[i / 2] : inf;
        int c = (i % 3 == 0) ? dp[i / 3] : inf;
        dp[i] = 1 + min({a, b, c});  // +1 for current step
    }
    return dp[n];  // Return the result for n
}

int main() {
    int n;
    cin >> n;
    cout << fbu(n) << "\n";
    return 0;
}