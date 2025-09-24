#include<iostream>
using namespace std;
int count_set_bits(int n){
    return __builtin_popcount(n);
}
// Approach two -2 
int count_set_bits2(int n){
    int count=0;
    while(n>0){
        count++;
         n=(n & (n-1));
    }
    return count;
}
int main(){
cout<<count_set_bits(13)<<"\n";
cout<<count_set_bits2(68890003)<<"\n"; 
}