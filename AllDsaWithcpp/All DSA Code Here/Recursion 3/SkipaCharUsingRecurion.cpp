#include<iostream>
#include<string>
using namespace std;
// 1st method 

// void removeChar(string ans , string original)
// {
//     if(original.length()==0){
//         cout<<ans;
//         return;

//     }
//     char ch =original[0];
//     if(ch=='a') removeChar(ans,original.substr(1));
//     else removeChar(ans+ch,original.substr(1));
//  }

// for the  Good timecomplexity
void removeChar(string ans,string original,int indx){
    if(indx==original.length()){
        cout<<ans;
        return;

    }
    char ch=original[indx];
    if(ch=='a') removeChar(ans,original,indx+1);
    else removeChar(ans+ch,original, indx+1);
}


int main(){
string str="Physics wallah";
removeChar("",str,0);

}























// // Using simple string not use the Recursion in this 
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string str ="Ankit Rawat"; 

           // substring 
        // // cout<<str.substr(1)<<endl; //output nkit rawat 
       // // cout<<str.substr(3); // output it rawat


//     string s="";
//     for(int i=0;i<str.length();i++){
//     if(str[i]!='a') s.push_back(str[i]);
//     }
//     cout<<s;                   //output => Ankit Rwt
// }










// Using Array
// #include <iostream>
// using namespace std;

// void removeChar(int original[], int indx, int length) {
//     // Base case: when the index reaches the end of the array
//     if (indx == length) {
//         return;
//     }

//     // If the current element is not 1, print it
//     if (original[indx] != 1) {
//         cout << original[indx] << " ";
//     }

//     // Recursive call to process the next element
//     removeChar(original, indx + 1, length);
// }

// int main() {
//     int array[] = {1, 2, 1, 23, 2, 31, 1, 1, 1, 1, 1, 3, 4, 5, 6, 7};
//     int length = sizeof(array) / sizeof(array[0]); // Calculate the length of the array

//     cout << "Array after removing 1s: ";
//     removeChar(array, 0, length); // Start the recursive function
//     cout << endl;

//     return 0;
// }

