#include<iostream>
using namespace std;
void swap(int *x, int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
    return ;

}
int main(){
    int a,b;
    cout<<"enter the two numbers: ";
  cin>>a>>b;
  cout<<"before swapping: "<<a<<" "<<b<<endl;
  swap(a , b);
  cout<<"after  swapping: "<<a<<" "<<b<<endl;

  return 0;
}
