// #include<iostream>
// using namespace std;
// void display(int arr[], int n,int indx){
//     if(n==indx) return;
//     cout<<arr[indx]<<" ";
//     display(arr,n,indx+1);
// }
// int main(){
//     int arr[]={1,2,4,5,6,7,8,9};
//     int n =sizeof(arr)/sizeof(arr[0]);
//     display(arr,n,0);
// }

// Using vector 
#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& v,int indx){
    if(indx==v.size()) return;
    cout<<v[indx]<<" ";
    display(v,indx+1);
}
int main(){
    int arr[]={1,2,4,5,6,7,8,9};
    int n =sizeof(arr)/sizeof(arr[0]);
  vector<int> v(n);

  for(int i=0;i<n;i++){
    v[i]=arr[i];
  }
    display(v,0);
}