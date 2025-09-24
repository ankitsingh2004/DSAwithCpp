#include <iostream>
using namespace std;
class Book
{
public:
    void fun()
    {
        cout << "i am a function without any return type" << endl;
    }
    void fun(int x)
    {
        cout << "i am a function with return type" << endl;
    }
    void fun(double x)
    {
        cout << "i am a funtion with double return type" << endl;
    }
};
int main()
{
    Book bb;
    bb.fun();
    bb.fun(5);
    bb.fun(7.5);
    return 0;
}
