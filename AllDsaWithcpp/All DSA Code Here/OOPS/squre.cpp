#include<iostream>
using namespace std;
inline int square(int x){
    return x*x;

}
int main(){
    int num;
    cout<<"enter a number: ";
    cin>>num;
    cout<<"the square of"<<num<<"is : "<<square(num)<<endl;
    return 0;

}