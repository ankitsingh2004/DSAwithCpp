#include <iostream>
#include <stack>
using namespace std;

int solve(int val1, int val2, int ch) {
    if (ch == '+') return val1 + val2;
    if (ch == '-') return val1 - val2;
    if (ch == '*') return val1 * val2;
    if (ch == '/') return val1 / val2;
    return 0;
}

int main() {
    string s = "- / * + 7 9 4 8 3"; // Prefix expression
    stack<int> val;

    for (int i = s.length() - 1; i >= 0; i--) { // Right to left for prefix
        if (s[i] == ' ') continue; // Ignore spaces

        if (s[i] >= '0' && s[i] <= '9') { // Checking if it's a digit without isdigit()
            val.push(s[i] - '0'); // Convert char to int
        } else {
            if (val.size() < 2) {
                cout << "Error: Not enough values in stack!" << endl;
                return 1;
            }
            int val1 = val.top(); val.pop();
            int val2 = val.top(); val.pop();
            int ans = solve(val1, val2, s[i]);
            val.push(ans);
        }
    }

    cout << val.top() << endl;
}
