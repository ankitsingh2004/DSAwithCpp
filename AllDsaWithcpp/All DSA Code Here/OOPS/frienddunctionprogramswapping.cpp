#include <iostream>
using namespace std;

class MyClass {
private:
    int num1;
    int num2;

public:
    MyClass(int n1, int n2) : num1(n1), num2(n2) {}
    friend void swapMembers(MyClass &obj);
    
    void display() {
        cout << "Numbers after swapping: " << num1 << " " << num2 << endl;
    }
};


void swapMembers(MyClass &obj) {
    int temp = obj.num1;
    obj.num1 = obj.num2;
    obj.num2 = temp;
}

int main() {
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    MyClass obj(x, y);

    cout << "Numbers before swapping: " << x << " " << y << endl;


    swapMembers(obj);

    obj.display();

    return 0;
}
