#include<iostream>
using namespace std;

int factorial(int n) {
    if (n < 0) {
        throw "Factorial of negative numbers is not defined.";
    }
    if (n <= 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int n;
    try {
        cout << "Enter a number: ";
        cin >> n;
        int result = factorial(n);
        cout << "Factorial of " << n << " is: " << result << endl;
    } catch ( const char* msg) {
        cout<< "Error: " << msg << endl;
    }
    return 0;
}


 