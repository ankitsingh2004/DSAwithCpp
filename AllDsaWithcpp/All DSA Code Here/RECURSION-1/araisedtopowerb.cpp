#include<iostream>
using namespace std;
int power(int a,int b){
    if(b==0) return 1;
    return a*power(a,b-1);
}
int main(){
    int a,b; 
    cout<<"enter base and exponent ";
    cin>>a>>b;
    cout<<a<<" "<<"raised to power"<<" "<<b<<" "<<"is ="<<" " <<power(a,b);
}

// // using the loop but it is more time taken
// #include<iostream>
// using namespace std;
// int power(int a,int b){
//     if(a==0&&b==0){
//         cout<<"o raised to the power o is not defined";
//         return -100;
//     }
//     if(a==0) return 0;
//     int p=1;
//     for(int i=1;i<=b;i++){
//         p*=a;
//     }
// return p;


// }
// int main(){
//     cout<<power(0,0);
// }