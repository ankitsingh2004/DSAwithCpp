// #include<iostream>
// using namespace std;

// int main(){
//     int arr[]={1,2,2,3,3,3,3,3,4,4,5,5,9};
//     int n=13;
//     int x=3;  //index 1 because first ocurence of 2 is = 1  then 2   if here 3 then ans = 3 beacause the 1st index of 3 ocurence the 3 index 
    
//     int lo=0;
//     int hi=n-1;
//     bool flag =false;
//     while(lo<=hi){
//         int mid =lo+(hi-lo)/2;
//         if(arr[mid]==x){
//             if(mid==0){
//                 flag =true;
//                 cout<<mid;
//                 break;
//             }

//            else  if(arr[mid-1]!=x){
//                 flag =true;
//                 cout<<mid;
//                 break;
//             }
//             else{ // arr[mid-1]=x
//               hi=mid-1;
//             }
//         }
//         else if (arr[mid]<x) lo =mid+1;
//         else hi=mid-1;
//     }
//     if(flag==false){
//         cout<<-1;
//     }
// }
#include<iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // Result vector, initialized with -1 (default if target not found)
        vector<int> result(2, -1); 
        int size = nums.size();

        // Find the first occurrence of the target
        int start = 0, end = size - 1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                result[0] = mid;  // Store the position
                end = mid - 1;    // Narrow search to the left
            } else if (nums[mid] < target) {
                start = mid + 1;  // Move right
            } else {
                end = mid - 1;    // Move left
            }
        }

        // Find the last occurrence of the target
        start = 0, end = size - 1; // Reset start and end for new search
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                result[1] = mid;  // Store the position
                start = mid + 1;  // Narrow search to the right
            } else if (nums[mid] < target) {
                start = mid + 1;  // Move right
            } else {
                end = mid - 1;    // Move left
            }
        }

        return result; // Return the first and last positions
    }
};

int main() {
    Solution solution;
    vector<int> nums = {5, 7, 7, 8, 8, 10};
    int target = 8;
    
    vector<int> result = solution.searchRange(nums, target);
    cout << "First Position: " << result[0] << ", Last Position: " << result[1] << endl;
    // Output: First Position: 3, Last Position: 4

    return 0;
}