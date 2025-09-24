// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>arr ={6,1,2,4,3,1,7,5};
//     bool flag =false;
//     for(int i=0;i<arr.size()-1;i++){
//         for(int j=i+1;j<arr.size();j++){
//             if(arr[i]==arr[j]){
//             cout<<arr[i];
//             flag=true;
//             break;
//             }
//         }
//         if(flag==true) break;
//     }

// }/

// Now we are used the Optimize Approach 

#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 1, 6, 7};  // Example array with a duplicate element
    int n = arr.size();  // Total number of elements in the array

    int sum = 0;  // To store the sum of elements
    for (int i = 0; i < n; i++) {
        sum += arr[i];  // Sum all elements in the array
    }

    // Calculate the expected sum for the numbers 1 to n-1 (since it's a duplicate array)
    int expectedSum = (n - 1) * n / 2;  // Sum of first n-1 natural numbers

    // The duplicate element will be the difference between actual sum and expected sum
    int duplicate = sum - expectedSum;

    cout << "Duplicate element: " << duplicate << endl;  // Output the duplicate element

    return 0;
}
