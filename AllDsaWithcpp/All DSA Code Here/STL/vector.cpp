// // Difference array and linked list 
// // Array               |Linked list
//Sized Fixed             |Size in variable 
// Access Element         |Go through each element from start to reach the element we want 
// using indexing         |

//          Vector =>  variable size               
//            access Element using indexing 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vrr;
    // Size() => return the number of the Elements in the Vector
    cout<<vrr.size()<<endl;
    // push_back() => add element at the end of the Vector
    vrr.push_back(10); // element oush at the index of 0
    cout<<vrr.size()<<endl;
    cout<<vrr[0]<<endl;
    
}
