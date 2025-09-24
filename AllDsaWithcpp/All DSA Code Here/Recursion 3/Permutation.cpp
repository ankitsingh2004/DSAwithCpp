#include <iostream>
#include <string>
using namespace std;
void per(string ans, string ori)
{
    if (ori == "")
    {
        cout << ans << endl;
        return;
    }
    for (int i = 0; i < ori.length(); i++)
    {
        char ch = ori[i];
        string left = ori.substr(0, i);
        string right = ori.substr(i + 1);
        per(ans + ch, left + right);
    }
}
int main()
{
    string str = "abc";
    per("",str);
}