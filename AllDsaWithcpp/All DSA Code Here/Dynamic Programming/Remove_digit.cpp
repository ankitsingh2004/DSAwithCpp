// #include<iostream>
// #include<climits>
// #include<algorithm>
// #include<vector> // import the vector means we can now used all the function of the vector it is inbuil library
// using namespace std;
// vector<int> get_digits(int n){
//         vector<int> ans;
//         while(n>0){
//             if(n%10!=0){
//                 // n%10 is the last digit
//                 ans.push_back(n%10);

//             }n=n/10;
//         }
//         return ans;
//     }
//     int f(int n){
//         if(n==0) return 0;
//         if(n<=9) return 1;

//         vector<int> digit = get_digits(n);
//         int ans =INT_MAX;
//         for(int i=0;i<digit.size();i++){
//             ans = min(ans,f(n-digit[i]));
//         }
//         return 1+ans;
//     }
//     int main() {
//         int n;
//         cin>>n;
//         cout<<f(n)<<"\n";

// return 0;

// }

// Using dp same problem solved
#include <iostream>
#include <climits>
#include <algorithm>
#include <vector> // import the vector means we can now used all the function of the vector it is inbuil library
using namespace std;
vector<int> get_digits(int n)
{
    vector<int> ans;
    while (n > 0)
    {
        if (n % 10 != 0)
        {
            // n%10 is the last digit
            ans.push_back(n % 10);
        }
        n = n / 10;
    }
    return ans;
}
vector<int> dp;
int f(int n)
{
    if (n == 0)
        return 0;
    if (n <= 9)
        return 1;
        if(dp[n]!=-1) return dp[n];
    vector<int> digit = get_digits(n);
    int ans = INT_MAX;
    for (int i = 0; i < digit.size(); i++)
    {
        ans = min(ans, f(n - digit[i]));
    }
    return dp[n]= 1 + ans;
}

//  Bottom up approach 
int fbu(int num){
    dp[0]=0;
    for(int i=1;i<=9;i++)  dp[i] =1;
        for(int n=10;n<=num;n++){
          //  n -> state 
        //   calc dp[n]
        vector<int> d = get_digits(n);
        int ans = INT_MAX;
        for(int i=0;i<d.size();i++){
            ans = min(ans, dp[n-d[i]]);

        }
        dp[n]= 1+ ans;
    }
    return dp[num];

}
int main()
{
    int n;
    cin >> n;
    dp.resize(10000005, -1);
    cout << f(n) << "\n";

    return 0;
}