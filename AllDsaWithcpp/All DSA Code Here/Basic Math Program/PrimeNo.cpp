#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cout<<"Enter The Number :";
cin>>n;
bool flag =true;
if(n<=1) return false;
for(int i=2;i<=sqrt(n);i++){
    if(n%i==0) flag =false;
    break;

}
if(flag!=0) cout<<"The Number Is Prime";
else cout<<"The Number Is Not Prime";
return 0;
}