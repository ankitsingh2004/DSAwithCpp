#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;
int reverse(int n) {
    int r = 0;
    while (n > 0) {
        r = r * 10 + (n % 10);
        n = n / 10;
    }
    return r;
}
int countdisint(vector<int> &nums) {
    unordered_set<int> s;
    int n = nums.size(); // Get size of nums

    for (int i = 0; i < n; i++) {
        int rev = reverse(nums[i]); 
        s.insert(nums[i]); 
        s.insert(rev);     
    }

    return s.size(); 
}


int main() {
    vector<int> nums = {12, 34, 56}; // Example input
    cout << "Distinct count: " << countdisint(nums) << endl;
    return 0;
}
