#include<iostream>
using namespace std;
int main(){
    //long long  n;   //  take 8 byte 
    // int n; //4 byte 
    // char n; // 1 byte 

   // cout<<sizeof(n);  // size of byte
   int arr[] ={12,34,5,6,7,77,87,68};
   int n =sizeof(arr)/4;
   int sum=0;
   for(int i=0;i<=n;i++){
    sum+=arr[i];

   }
   cout<<sum;
}