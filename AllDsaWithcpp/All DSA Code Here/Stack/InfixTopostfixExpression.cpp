#include <iostream>
#include <stack>
using namespace std;
int prio(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    else
        return 2;
}
string solve(string val1, string val2, char ch)
{
    // We have to store prefix in the answer
    // prefix is -> op v1 v2
    string s = "";
    // s.push_back(ch);  // Only change here ordering change 
    s += val1;
    s += val2;
    s.push_back(ch); 
    return s; // output => -/*+79483
}
int main()
{
    string s = "(7+9)*4/8-3"; // infix expression
    // we Need two stacks , 1 for vals , 1 for  ops
    stack<string> val;
    stack<char> op; // operator
    for (int i = 0; i < s.length(); i++)
    {
        // check if s[i] is a digit (0-9)
        int ascii = (int)(s[i]); // typecast
        if (s[i] >= 48 && s[i] <= 57)
        {
            val.push(to_string(s[i] - 48)); // convert the number into string
        }

        else
        {
            // s[i]it is -> *,/,+ ,- ,(  ,)
            if (op.size() == 0)
                op.push(s[i]);
            else if (s[i] == '(')
                op.push(s[i]);
            else if (op.top() == '(')
                op.push(s[i]);

            else if (s[i] == ')')
            {
                while (op.top() != '(')
                {
                    // work
                    char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();
                    string ans = solve(val1, val2, ch);
                    val.push(ans);
                }
                op.pop(); // opening bracket out
            }

            else if (prio(s[i]) > prio(op.top()))
                op.push(s[i]);
            else
            { // work prority (s[i])<=prio(op.top())
                while (op.size() > 0 && prio(s[i]) <= prio(op.top()))
                {
                    // i have to do val1 op val2
                    char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();
                    string ans = solve(val1, val2, ch);
                    val.push(ans);
                }
                op.push(s[i]);
            }
        }
    }
    // the operator stack can have values
    // so make it empty
    while (op.size() > 0)
    {
        char ch = op.top();
        op.pop();
        string val2 = val.top();
        val.pop();
        string val1 = val.top();
        val.pop();
        string ans = solve(val1, val2, ch);
        val.push(ans);
    }
    cout << val.top() << endl; // ans is = 2
}