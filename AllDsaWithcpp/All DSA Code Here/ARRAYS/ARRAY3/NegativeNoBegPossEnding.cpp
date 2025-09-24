#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> arr = {1, -2, 3, -4, -5, 8, 9};

    // Print original array
    cout << "Original array: ";
    for (int num : arr)
    {
        cout << num << " ";
    }
    cout << endl;

    int i = 0, j = arr.size() - 1;

    // Two-pointer approach
    while (i <= j)
    {
        // Move left pointer if the element is negative
        if (arr[i] < 0)
        {
            i++;
        }
        // Move right pointer if the element is positive
        else if (arr[j] > 0)
        {
            j--;
        }
        // Swap elements if left is positive and right is negative
        else
        {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    // Print rearranged array
    cout << "Rearranged array: ";
    for (int num : arr)
    {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
