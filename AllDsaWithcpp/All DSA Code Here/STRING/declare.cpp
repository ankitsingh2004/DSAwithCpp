// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string str="Ankit Singh Rawat"; // 18 characters in this string A n k i t space s i n g h space r a w a t and last '\0'

//     cout<<str<<endl;
//     cout<<str[0];



//     }

// Input from the user 
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string str;
//     cout<<"Enter the String : "; // if we are input the String Ankit Sing then output only Ankit not Ankit singh 
//     cin>>str; //only used then when if the given string has no space only thenthe use cin otherwise not 
    
//     cout<<str;

// }

// And how to tackle in this we are used the getline function 
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"enter the string ";
    getline(cin,str);  //This is Input give from the user and then give the output   Ankit singh rawat
    cout<<str; // Output will be Ankit singh rawat 
    
}
