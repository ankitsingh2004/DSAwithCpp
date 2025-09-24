#include<iostream>
#include<cstring>
using namespace std;
void swap(char &a, char &b){
    char temp=a;
    a=b;
    b=temp;

}
void Permutation(char *x,int left, int right){
    int i;
    if(left==right) cout<<x<<endl;
    else {
        for(i=left;i<=right;i++){
            swap(x[left],x[i]);
            Permutation(x,left+1,right);
            swap(x[left],x[i]);
        }
    }
}
int main(){
char str[]="ABC";
int n=strlen(str);
Permutation(str,0,n-1);
return 0;

}