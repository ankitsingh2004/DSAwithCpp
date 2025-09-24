#include<iostream>
// using namespace std;
// void greet(){
//     cout<<"Hello world"<<endl;
//     greet();

// }
// int main(){
//     greet();
// }


// Wap print the good morning n times where 'n' will be user input
// Using Recursion
using namespace std;
void fun(int n){
    if(n==0){
        return;
    }
    cout<<"Good morning"<<endl;
    fun(n-1);
 
}
int main(){
    int n;
    cout<<"anter the number ";
    cin>>n;
    fun(n);
}




















// #include<iostream>
// using namespace std;
// void greet(){
//     cout<<"Hello everyone how are you"<<endl;
//     cout<<"I hove all are good "<<endl;
//     cout<<"Thanks forwatching "<<endl;
//     cout<<"Have a greaat day"<<endl;
// }
// int abc(int a,int b){
//     return a+b;
// }
// int main(){
//     // function calling 
//     cout<<abc(12,34)<<endl;
//     greet();


// }