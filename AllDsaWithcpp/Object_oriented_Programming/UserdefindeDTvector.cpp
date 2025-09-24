// user definde data Structure Vector 

// create your own Vector 
// vector<int>v     
//  v.push_back(10);
// v.push_back(20);
// v.push_back(30);   now double the Size of the vector as compare to array and it iis always store the values inside the new Vector if size equal to the Array size starting always 0 indexing ok 



// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>v;
//     v.push_back(10);
//     v.push_back(20);
//     v.push_back(30);
//     v.push_back(40);
//     v.push_back(50);
//     cout<<v.size()<<endl<<v.capacity()<<endl; // size  5 and capacity = 8 


// }




#include<iostream>
#include<vector>
using namespace std;
class Vector{
    public:
    int size;
    int capacity;
    int* arr;
// initialize from the THE default constructor 
Vector(){
    size=0;
    capacity=1;
    arr=new int[1];

}
// add function 
void add(int ele){
    if(size==capacity){
        capacity*=2;
        int* arr2 = new int[capacity];
        for(int i=0;i<size;i++){
            arr2[i]=arr[i];
        }
        arr=arr2;
    }
    // past increment 
    arr[size++] =ele;
}
void print(){
    for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;

}
int get(int idx){
    return arr[idx];
}

};
int main(){
    Vector v;
    v.add(10);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;
    v.add(20);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;
    v.add(30);
    v.print();
    cout<<v.size<<" "<<v.capacity<<endl;
    cout<<v.get(2)<<endl;




}