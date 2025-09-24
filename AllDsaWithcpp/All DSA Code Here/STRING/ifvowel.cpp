// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string str ="ankit";
//     int count =0;
//     int i=0;
//     while(str[i]!='\0'){
//         if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
//             count++;

//         }
//         i++;
//     }
//     cout<<count<<str[i];

// }

// Reverse() function in c++
// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// int main(){
//     string str="I love India";
//     cout<<str<<endl;
//     reverse(str.begin(),str.end());
//     cout<<str;

// }
// reverse the half of the string
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;
int main(){
    string str;
    // cout << "Enter the string :";
    getline(cin,str);
    int len = str.length();
    reverse(str.begin(), str.begin() + len / 2);
    cout << str;
}