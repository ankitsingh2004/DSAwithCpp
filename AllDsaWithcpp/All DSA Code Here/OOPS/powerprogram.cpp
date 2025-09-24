#include<iostream>
using namespace std;
int power(int a, int b){
    if(b==0){
    return 1;
}
    else{
    int ans = a*power(a,b-1);
    return ans;
}
}
int main(){
    int a,b;
    cout<<"enter a and b:";
    cin>>a>>b;
    
cout << a << " raised to the power " << b << " is " << power(a, b);
}