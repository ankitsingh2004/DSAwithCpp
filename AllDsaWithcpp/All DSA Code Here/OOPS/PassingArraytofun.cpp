#include<iostream>
using namespace std;
void change(int arr[]){  // Pass by value 
    // x =8;
    arr[0]=9;  
}
int main(){
    // int x=4;
    // cout<<x<<endl;
    // change(x);  // pass by value 
    // cout<<x<<endl;
    int arr[3]={1,2,3};
    for(int i=0;i<=2;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    change(arr);
    for(int i=0;i<=2;i++){
        cout<<arr[i]<<" ";

    }

}
