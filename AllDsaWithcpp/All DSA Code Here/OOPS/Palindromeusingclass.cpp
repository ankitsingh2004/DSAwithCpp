#include<iostream>
using namespace std;
class palindrome{
private:
int n;
public:
void ispalindrome(int c){
n=c;
int r,s=0;
while(n){
    r=n%10;
    s=(s*10)+r;
    n=n/10;

}
if(s==c)
   cout<<"number is palindrome:  "<<endl;

else
cout<<"number is not palidrome"<<endl;
}
};
int main(){
    palindrome p;
    int n;
    cout<<"enter a number";
    cin>>n;
    p.ispalindrome(n);
    return 0;

}

