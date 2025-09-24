#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Solution
{
public:
    int compress(vector<char> &chars)
    {
        int n = chars.size();
        int idx = 0;

        for (int i = 0; i < n; i++)
        {
            char ch = chars[i];
            int count = 0;

            while (i < n && chars[i] == ch)
            {
                count++;
                i++;
            }

            chars[idx++] = ch; // Add the character
            if (count > 1)
            { // Add the count if greater than 1
                string str = to_string(count);
                for (char dig : str)
                {
                    chars[idx++] = dig;
                }
            }
            i--; // Adjust the index as the outer loop will increment it
        }
        chars.resize(idx); // Resize the vector to the new size
        return idx;
    }
};

int main()
{
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    Solution solution;
    int compressedLength = solution.compress(chars);

    cout << "Compressed Length: " << compressedLength << endl;
    cout << "Compressed Characters: ";
    for (char c : chars)
    {
        cout << c;
    }
    cout << endl;

    return 0;
}
