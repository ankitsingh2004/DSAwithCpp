#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"enter the rows of the Matrix : ";
    cin>>n;
    cout<<"enter the columns if the  matrix : ";
    cin>>m;
   int  a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];

        
        }
    }
// cout <<"Wave matrix is = :";

// Print Wave matrix 1 2 3 6 5 4 7 8 9 
//     for(int i=0;i<n;i++){
//         if(i%2==0){
//             for(int j=0;j<m;j++){
//                 cout<<a[i][j]<<" ";
//             }

//         }
//         else{ // 1 3 5 
//             for(int j=n-1;j>=0;j--){
//                 cout<<a[i][j]<<" ";
//             }
//         }
//         cout<<endl;

//     }
// }

// print wave  such as => 3 2 1 4 5 6 9 8 7
//  for(int i=0;i<n;i++){
//         if(i%2!=0){
//             for(int j=0;j<m;j++){
//                 cout<<a[i][j]<<" ";
//             }

//         }
//         else{ // 1 3 5 
//             for(int j=n-1;j>=0;j--){
//                 cout<<a[i][j]<<" ";
//             }
//         }
//         cout<<endl;

//     }
// }
// 3rd wave 9 8 7  6 5 4 3 2 1 
// for(int i=n-1;i>=0;i--){
//         if(i%2!=0){
//             for(int j=0;j<m;j++){
//                 cout<<a[i][j]<<" ";
//             }

//         }
//         else{ // 1 3 5 
//             for(int j=n-1;j>=0;j--){
//                 cout<<a[i][j]<<" ";
//             }
//         }
//         cout<<endl;

//     }
// }
//   Wave => 7 8 9 6 5 4 3 2 1 
// for(int i=n-1;i>=0;i--){
//         if(i%2==0){
//             for(int j=0;j<m;j++){
//                 cout<<a[i][j]<<" ";
//             }

//         }
//         else{ // 1 3 5 
//             for(int j=n-1;j>=0;j--){
//                 cout<<a[i][j]<<" ";
//             }
//         }
//         cout<<endl;

//     }
// }

// wave print  1 4 7 8 5 2 3 6 9 Class work 
    for(int j=0;j<m;j++){
        if(j%2==0){
            
               for(int i=0;i<n;i++){
                cout<<a[i][j]<<" ";
            }

        }
        else{ // 1 3 5 
            for(int i=n-1;i>=0;i--){
                cout<<a[i][j]<<" ";
            }
        }
        cout<<endl;

    }
}
