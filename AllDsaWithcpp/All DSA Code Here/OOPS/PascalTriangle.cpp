#include<iostream>
using namespace std;

// Function to calculate factorial
int fact(int n) {
    int f = 1;
    for(int i = 1; i <= n; i++) {
        f *= i; // Correcting the multiplication
    }
    return f;
}

// Function to calculate nCr (binomial coefficient)
int nCr(int n, int r) {
    return fact(n) / (fact(r) * fact(n - r));
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Loop to print Pascal's Triangle
    for(int i = 0; i <= n; i++) {
        // Print spaces for alignment
        for(int j = 0; j < n - i; j++) {
            cout << " ";
        }
        // Print binomial coefficients
        for(int j = 0; j <= i; j++) {
            cout << nCr(i, j) << " ";
        }
        cout << endl; // Move to the next line
    }

    return 0;
}
