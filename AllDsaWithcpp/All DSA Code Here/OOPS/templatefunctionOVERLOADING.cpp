#include <iostream>
using namespace std;

// Template function for multiplying two values
template <class A>
A multiplication(A x, A y) {
    return x * y;
}

// Template function for multiplying three values
template <class A>
A multiplication(A x, A y, A z) {
    return x * y * z;
}

int main() {
    // Multiplying two integers
    int result1 = multiplication(10, 20);
    cout << "Multiplication of 10 and 20: " << result1 << endl;

    // Multiplying three floating-point numbers
    double result2 = multiplication(12.3, 34.3, 21.4);
    cout << "Multiplication of 12.3, 34.3, and 21.4: " << result2 << endl;

    return 0;
}
 