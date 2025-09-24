#include<iostream>
using namespace std; 
void print(int i,int n){
    if(i>n) return;
    cout<<i<<endl;
    print(i+1,n);
}
int main(){
    int n;
    cout<<"enter the number "<<endl;
    cin>>n;
    print(1,n);
    
}


// using loop
// #include<iostream>
// using namespace std;
// void print(int n){
//     int i=1;
//     while(i<=n){
//         cout<<i<<endl;
//         i++;
//     }
// }
// int main(){
//     print(5);
// }