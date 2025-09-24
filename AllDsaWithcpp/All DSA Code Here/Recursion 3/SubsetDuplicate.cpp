#include <iostream>
#include <string>
#include <vector>
using namespace std;
void subset(string ans, string ori, vector<string> &v, bool flag)
{
    if (ori == "")
    {
        v.push_back(ans);
        return;
    }
    char ch = ori[0];
    if (ori.length() == 1)
    {
        if (flag == true)
            subset(ans + ch, ori.substr(1), v, true);
        subset(ans, ori.substr(1), v, true);
        return;  // taaki neeche ki do conditions na chale   
    }
    
    char dh = ori[1];
    if (ch == dh)
    {
        if (flag == true)  subset(ans + ch, ori.substr(1), v, true);
          subset(ans , ori.substr(1), v, false);
    }
    else{
        if (flag == true)  subset(ans + ch, ori.substr(1), v, true);
        subset(ans , ori.substr(1), v, true);
    }
}
int main()
{
    string str = "aab";
    vector<string> v;
    subset("", str, v, true);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
}