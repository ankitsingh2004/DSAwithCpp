// #include<iostream>
// using namespace std;
// template<class T>
// T add(T a,T b){
//     return a+b;

// }
// int main(){
//     int n1,n2;
//     cout<<"enter the two numbwers";
//     cin>>n1>>n2;
//     cout<<"addition is ="<<add(n1,n2);
//     return 0;

// }


// // Que  swapping template functio
// #include<iostream>
// using namespace std;

// template <class T>
// void swapValues(T &n1, T &n2) {
//     T temp;
//     temp = n1;
//     n1 = n2;
//     n2 = temp;
// }

// int main() {
//     int x = 7, y = 8;
//     cout << "Before swapping: x = " << x << ", y = " << y << endl;
//     swapValues(x, y);
//     cout << "After swapping: x = " << x << ", y= " << y << endl;
   

//     return 0;
// }


#include <iostream>
using namespace std;

template <class T>
void swapValues(T& n1, T& n2) {
    T temp;
    temp = n1;
    n1 = n2;
    n2 = temp;
}

int main() {
    int i1 = 23, i2 = 34;
    float f1 = 10.20f, f2 = 34.23f;
    char c1 = 'y', c2 = 'x';

    cout << "Before swapping: i1 = " << i1 << ", i2 = " << i2 << endl;
    swapValues(i1, i2);
    cout << "After swapping: i1 = " << i1 << ", i2 = " << i2 << endl;

    cout << "Before swapping: f1 = " << f1 << ", f2 = " << f2 << endl;
    swapValues(f1, f2);
    cout << "After swapping: f1 = " << f1 << ", f2 = " << f2 << endl;

    cout << "Before swapping: c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swapping: c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
