#include <iostream>
#include <vector>
using namespace std;
void reverse(vector<int> &nums, int i, int j)
{
    while (i < j)
    {
        int temp = nums[i];
        nums[i] = nums[j];
        nums[j] = temp;
        i++;
        j--;
    }
}
int main()
{
    vector<int> nums = {1, 2, 3, 4, 5, 6};

    cout << "Original vector: ";
    for (int num : nums)
    {
        cout << num << " ";
    }
    cout << endl;

    // Reverse the entire vector
    reverse(nums, 0, nums.size() - 1);

    cout << "Reversed vector: ";
    for (int num : nums)
    {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}