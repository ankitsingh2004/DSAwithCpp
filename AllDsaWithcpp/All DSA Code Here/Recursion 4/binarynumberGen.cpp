#include <iostream>
#include <string>
// Globally declared
using namespace std;
void Generate(string s, int n)
{
    if (n == 0)
    {
        cout << s << endl;
        return;
    }
    Generate(s + '0', n - 1);
    if (s == "" || s[s.length() - 1] == '0')
        Generate(s + '1', n - 1);
}

int main()
{
    int n = 4;
    Generate("", n);
}