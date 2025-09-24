#include<iostream>
#include<stack>
using namespace std;
int main(){

    //Using Array  Brute force approach 

//     int arr[]= {1,5,4,3,6,8,9,4,5};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";

//     }
//     cout<<endl;
//     int nge[n];
//     for(int i=0;i<n;i++)
//     {
//         nge[i]=-1;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]>arr[i])
//             nge[i]=arr[j];
//             break;

//         }
//     }
//     for(int i=0;i<n;i++){
//         cout<<nge[i]<<" ";

//     }
//     cout<<endl;



// second approach optimize approach Using stack 
int arr[] ={1,2,3,4,5,6,9,8,7};
int n=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";

}
cout<<endl;
int nge[n];
stack<int> st;
nge[n-1] =-1;
st.push(arr[n-1]);

for(int i=n-2;i>=0;i--){
    while(st.size()> 0 && st.top()<=arr[i]){
        st.pop();
    }
        if(st.size()==0) nge[i]=-1;
        else nge[i]=st.top();
        st.push(arr[i]);
    }
    for(int i=0;i<n;i++){
    cout<<nge[i]<<" ";
    }
}