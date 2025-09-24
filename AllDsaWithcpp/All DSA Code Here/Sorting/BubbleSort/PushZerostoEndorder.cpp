#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] ={5,0,1,2,0,0,4,0,3};
    int n =9;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    // Bubble Sort 
    for(int i=0;i<n-1;i++){
        // Traverse 
        for(int j =0;j<n-1-i;j++){
            if(arr[j]==0){//swap 
                swap(arr[j],arr[j+1]);
            }
        }
    }
    cout<<endl;
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
}


// Compare the string
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string s="abdc"; //b=2 , y=25
//     string s2="aydc";
//     cout<<s.compare(s2); //-1 output 

// }