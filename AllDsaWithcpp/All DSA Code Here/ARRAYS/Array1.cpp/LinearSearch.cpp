#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the size ofan  array ";
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];

}
int x;
cout<<"enter the number to be searched ";
cin>>x;
bool flag =false;


for(int i=0;i<n;i++){
    if(arr[i]==x) flag =true ;

}
if(flag==true ) cout<<"Element is present ";
else cout<<"Element is not present ";
}