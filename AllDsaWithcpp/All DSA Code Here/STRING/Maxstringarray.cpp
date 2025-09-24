#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr[]={"00123","0023","00182","940","002901"};
    int max =stoi(arr[0]);
    string maxS =arr[0];

    for(int i=1;i<=4;i++){
        int x= stoi(arr[i]);
        if(x>max) max =x;
        maxS =arr[i];

    }
    cout<<maxS;

}

// Maximum array
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// // Function to find the maximum consecutive ones in a binary vector
// int findMaxConsicutiveOnes(vector<int>& nums) {
//     int count = 0;   // Current streak of consecutive ones
//     int res = 0;     // Maximum streak of consecutive ones
//     for (int i = 0; i < nums.size(); i++) {
//         if (nums[i] == 0) {
//             count = 0;  // Reset count when a 0 is encountered
//         } else {
//             count++;
//             res = max(res, count);  // Update maximum streak
//         }
//     }
//     return res;
// }

// int main() {
//     vector<int> nums = {1, 1, 0, 1, 1, 1,1};  // Example input
//     cout << "Maximum consecutive ones: " << findMaxConsicutiveOnes(nums) << endl;
//     return 0;
// }
