#include <iostream>
using namespace std;

class Complex; // Forward declaration of Complex class

class Calculator
{
public:
    int sumRealComplex(Complex o1, Complex o2); // Declaration of sumRealComplex
    int sumCompComplex(Complex o1, Complex o2); // Declaration of sumCompComplex
};

class Complex
{
    int a, b;
    friend class Calculator; // Calculator is a friend of Complex

public:
    void setNumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }

    void printNumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};

int Calculator::sumRealComplex(Complex o1, Complex o2)
{
    return (o1.a + o2.a);
}

int Calculator::sumCompComplex(Complex o1, Complex o2)
{
    return (o1.b + o2.b);
}

int main()
{
    Complex o1, o2;
    o1.setNumber(1, 4);
    o2.setNumber(5, 7);

    Calculator calc;
    cout << "Sum of real parts: " << calc.sumRealComplex(o1, o2) << endl;
    cout << "Sum of imaginary parts: " << calc.sumCompComplex(o1, o2) << endl;

    return 0;
}
