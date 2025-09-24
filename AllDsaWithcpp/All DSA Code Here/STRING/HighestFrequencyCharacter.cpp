#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    // 1st we are all the  small character print such as a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y,z
    string s = "leetcode";
    vector<int> arr(26, 0); // arr(26,0)means => initilize with 0 and end with 26 character
    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];
        int ascii = (int)ch;
        arr[ascii - 97]++;
    }
    int max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] == max)
        {
            int ascii = i + 97;
            char ch = (char)ascii;
            cout << ch << " " << max << endl;
        }
    }
}
// Dry Run
// Initial Setup:
// Input string: s = "leetcode".
// Frequency array arr: [0, 0, 0, ..., 0] (26 zeros).
// Step 1: Frequency Count
// For each character in s:

// 'l': ASCII = 108 → 108 - 97 = 11. Increment arr[11].
// arr = [0, 0, 0, ..., 1, 0, 0, ..., 0].
// 'e': ASCII = 101 → 101 - 97 = 4. Increment arr[4].
// arr = [0, 0, 0, 0, 1, 0, ..., 1, 0, 0, ..., 0].
// 'e': Increment arr[4] again.
// arr = [0, 0, 0, 0, 2, 0, ..., 1, 0, 0, ..., 0].
// 't': ASCII = 116 → 116 - 97 = 19. Increment arr[19].
// arr = [0, 0, 0, 0, 2, 0, ..., 1, 0, 1, ..., 0].
// 'c': ASCII = 99 → 99 - 97 = 2. Increment arr[2].
// arr = [0, 0, 1, 0, 2, 0, ..., 1, 0, 1, ..., 0].
// 'o': ASCII = 111 → 111 - 97 = 14. Increment arr[14].
// arr = [0, 0, 1, 0, 2, 0, ..., 1, 0, 1, 1, ..., 0].
// 'd': ASCII = 100 → 100 - 97 = 3. Increment arr[3].
// arr = [0, 0, 1, 1, 2, 0, ..., 1, 0, 1, 1, ..., 0].
// 'e': Increment arr[4] again.
// arr = [0, 0, 1, 1, 3, 0, ..., 1, 0, 1, 1, ..., 0].
// Step 2: Find Maximum Frequency
// Traverse arr to find the maximum frequency (max = 3).
// Step 3: Print Characters with Maximum Frequency
// Traverse arr to find indices where arr[i] == max:
// Index 4 (corresponds to 'e') has frequency 3.
// Output:

// Copy code
// e 3
