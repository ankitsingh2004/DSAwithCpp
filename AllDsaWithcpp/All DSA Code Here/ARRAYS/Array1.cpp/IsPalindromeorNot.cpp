#include <iostream>
using namespace std;
bool isPalindrome(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != arr[n - i - 1])
            return false;
    }
    return true;
}
int main()
{
    int n;
    cout << "enter the number of element : ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    if (isPalindrome(arr, n))
    {
        cout << "The given array is a palindrome." << endl;
    }
    else
    {
        cout << "The given array is not a palindrome." << endl;
    }
    return 0;
}