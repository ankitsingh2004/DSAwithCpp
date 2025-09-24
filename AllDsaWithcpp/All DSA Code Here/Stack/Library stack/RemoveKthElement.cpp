#include <iostream>
#include<stack>
using namespace std;
void RemoveKthElement(int k , stack<int>&s)
{
    stack<int> temp;

    k--;
    while (k--)
    {
        temp.push(s.top());
        s.pop();
    }
    s.pop();
    
    while (!temp.empty())
    {
        s.push(temp.top());
        temp.pop();
    }
}

int main()
{
    stack<int>s1;
    for (int i = 0; i < 10; i++)s1.push(i);          // 9 8 7 6 5 4 3 2 1 0
    RemoveKthElement(4, s1); //   output 9 8 7 5 4 3 2 1 0
    while (!s1.empty())
    {
        cout << s1.top()<< " ";
        s1.pop();
    }
}