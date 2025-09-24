#include<iostream>
using namespace std;
int main(){
    int number , temp, lastdigit, s=0;
    cout<<"enter a number ";
    cin>>number;
     temp=number;
    while(number>0){
        lastdigit=number%10;
        s=lastdigit+(s*10);
        number=number/10;
        }
        if(temp==s)
        cout<<"number is palindrome ";
        else
        cout<<"number is not palindrome";

    }
