#include<iostream>
using namespace std;

class A {
public:
     int factorial(int n) {
        if (n <= 1)
            return 1;
        else
            return n * factorial(n - 1);
    }
};

class B : public A {
public:
    int factorial(int n)  {
        if (n <= 1)
            return 1;
        else {
            int result = 1;
            for (int i = 1; i <= n; ++i) {
                result *= i;
            }
            return result;
        }
    }
};

int main() {
    A* a = new A();
    B* b = new B();
    
    int number = 5;
    
    // Using base class method (recursive factorial)
    cout << "Factorial of " << number << " using base class A: " << a->factorial(number) << endl;

    // Using derived class method (iterative factorial)
    cout << "Factorial of " << number << " using derived class B: " << b->factorial(number) << endl;

    
    return 0;
}
