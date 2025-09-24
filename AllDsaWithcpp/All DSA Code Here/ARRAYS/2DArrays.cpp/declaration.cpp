// // #include<iostream>
// // using namespace std;
// // int main()
// // {
// //     // int arr[3][3];
// //     // // rows =3 and columns =3
// //     // arr[0][0]=4;
// //     // cout<<arr[0][0]<<endl;
// //     // cout<<arr[0][1]<<endl; //Garbage value return
// //     // cout<<arr[0][2];

// // int arr[3][3]= {{1,2,3},{4,5,6},{7,8,9}};
// // cout<<arr[0][0]<<endl;
// // cout<<arr[1][2]<<endl;

// // }

// // Que WAP to find the rollno and marks of 4 student
// #include<iostream>
// using namespace std;
// int main(){
//     //Roll number
//     // 4 students
//     // take the input from the user
//     int arr[2][4];
//     for(int i=0;i<=1;i++){
//         for(int j=0;j<=3;j++){
//             cin>>arr[i][j];

//         }
//     }
//     //  Print in the Terminal
//     for(int i=0;i<=1;i++){
//         for(int j=0;j<=3;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }

// // Wap find the maximum value using 2 d arrays
// #include <iostream>
// #include <climits>
// using namespace std;

// int main()
// {
//     int m, n;
//     cout << "Enter the number of rows :";
//     cin >> m;
//     cout << "enter the no of columns : ";
//     cin >> n;

//     int arr[m][n];
//     for (int i = 0; i <= m - 1; i++)
//     {
//         for (int j = 0; j <= n - 1; j++)
//         {
//             cin >> arr[i][j];
//         }
//     }
//     // MAX
//     int max = INT_MIN;
//     for (int i = 0; i <= m - 1; i++)
//     {
//         for (int j = 0; j <= n - 1; j++)
//         {
//             if (max < arr[i][j])
//                 max = arr[i][j];
//         }
//     }
//     cout<<"\n Maximum number is = " <<max;
// }

// Minimum number 
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int m, n;
//     cout<<"enter the number of rows :";
//     cin>>m;
//     cout<<"enter the number of columns : ";
//     cin>>n;
//     int arr[m][n];
//     for(int i=0;i<=m-1;i++){
//         for(int j=0;j<=n-1;j++){
//            cin>>arr[i][j];

//         }
//     }
//     // MINIMUM 
//     int min=INT_MAX;
//     for(int i=0;i<=m-1;i++){
//         for(int j=0;j<=n-1;j++){
//                if(arr[i][j]<min) min =arr[i][j];

//         }
//     }
//  cout<<"minimum number is =:"<<min;
// }


// //WAP to calculate the sum of two matrices 
// #include<iostream>
// using namespace std;

// int main() {
//     int n, m;
    
//     // Get the number of rows and columns
//     cout << "Enter the number of rows: ";
//     cin >> n;
//     cout << "Enter the number of columns: ";
//     cin >> m;

//     // Declare the matrices
//     int a[n][m], b[n][m], c[n][m];  // c will store the sum

//     // Input the 1st matrix
//     cout << "Enter the 1st Matrix: " << endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> a[i][j];
//         }
//     }

//     // Input the 2nd matrix
//     cout << "Enter the 2nd Matrix: " << endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> b[i][j];
//         }
//     }

//     // Output the 1st matrix
//     cout << "The 1st Matrix is: " << endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << a[i][j] << " ";  // Print matrix elements with spaces
//         }
//         cout << endl;  // Move to the next line after each row
//     }

//     // Output the 2nd matrix
//     cout << "The 2nd Matrix is: " << endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << b[i][j] << " ";  // Print matrix elements with spaces
//         }
//         cout << endl;  // Move to the next line after each row
//     }

//     // Calculate the sum of the matrices
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             c[i][j] = a[i][j] + b[i][j];  // Sum corresponding elements
//         }
//     }

//     // Output the sum of the matrices
//     cout << "The sum of the matrices is: " << endl;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << c[i][j] << " ";  // Print sum matrix elements with spaces
//         }
//         cout << endl;  // Move to the next line after each row
//     }

//     return 0;
// }


// // WAP To calculate the multiplication of the Matrices 
// #include<iostream>
// using namespace std;

// int main() {
//     int n, m;

//     // Input the number of rows and columns
//     cout << "Enter the number of rows: ";
//     cin >> n;
//     cout << "Enter the number of columns: ";
//     cin >> m;

//     // Declare the matrices
//     int a[n][m], b[n][m], c[n][m];

    // // Input the 1st matrix
    // cout << "Enter the 1st matrix:" << endl;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cin >> a[i][j];
    //     }
    // }

    // // Input the 2nd matrix
    // cout << "Enter the 2nd matrix:" << endl;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cin >> b[i][j];
    //     }
    // }

    // // Output the 1st matrix
    // cout << "The 1st matrix is:" << endl;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << a[i][j] << " ";
    //     }
    //     cout << endl;  // Print a newline after each row
    // }

    // // Output the 2nd matrix
    // cout << "The 2nd matrix is:" << endl;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << b[i][j] << " ";
    //     }
    //     cout << endl;  // Print a newline after each row
    // }

    // // Perform element-wise multiplication
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         c[i][j] = a[i][j] * b[i][j];  // Multiply corresponding elements
    //     }
    // }

    // // Output the multiplication result (element-wise)
    // cout << "The element-wise multiplication of the matrices is:" << endl;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << c[i][j] << " ";  // Print result matrix
    //     }
    //     cout << endl;  // Print a newline after each row
    // }

    // return 0;
// }


// ranspose Matrix  and store it new matrix 
#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"enter the number  of Rows :";
    cin>>m;

    cout<<"enter the number of columns :";
    cin>>n;
    int arr[m][n];
    cout<<"Enter the element : ";
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            cin>>arr[i][j];

        }
        
    }
    cout<<"\n";

    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            cout<<arr[i][j]<<" ";
            
        }
        cout<<endl;
    }
    // Transpose Matrix 
cout<<endl;

    // cout<<"transpos matrix is = ";
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<arr[j][i]<<" ";

    //     }
    //     cout<<endl;


    // }

    // Store the matrix 
    int trans[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          trans[i][j]=arr[j][i];
        }
    }
  
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<trans[i][j]<<" ";
        }
        cout<<endl;

    }
}