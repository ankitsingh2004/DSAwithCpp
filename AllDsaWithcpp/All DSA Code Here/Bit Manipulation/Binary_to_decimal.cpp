#include<iostream>
using namespace std;
int binary_to_decimal(string & binary){
    int n=binary.size();
    int res=0;
    for(int i=n-1;i>=0;i--){
  char ch= binary[i];
   int num =ch -'0';
   res =res+num*(1<<(n-i-1));
    }
    return res;
}
string decimal_binary(int num){
    string res= " ";
    while(num>0){
        if(num%2==0){
            res = "0"+res;

        }
        else {
            res="1"+res;
        }
        num=num/2;
    }
  return res;
}
int main(){
    string str="001011";
    cout<<binary_to_decimal(str)<<"\n";
    cout<<decimal_binary(18)<<"\n";
    return 0;

}