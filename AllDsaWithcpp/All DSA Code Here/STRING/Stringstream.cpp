// // Breaking a Sentence into Words: It can be used to split a string into words by reading space-separated tokens.
#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
    string str = "raghav is    a math teacher";
    stringstream ss(str);
    string temp;
    while(ss>>temp){ cout<<temp<<endl;
    }

}


// Question =>give a sentence split every single word of the sentence and print in a new line
// #include<iostream>
// #include<string>
// #include<sstream>
// using namespace std;
// int main(){
//     string s ;
//     cout<<"enter the string : ";
//     getline(cin,s);
//     string temp;
//     stringstream ss(s);
//     while(ss>>temp) { cout<<temp<<endl;}
// }