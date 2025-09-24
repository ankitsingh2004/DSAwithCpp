#include <iostream>
using namespace std;
class demo
{
    int a, b;

public:
    void getdata();
    friend int mul(demo);
};
void demo :: getdata()
{
    cout << "enter two numbers" << endl;
    cin >> a >> b;
}
int mul(demo aa)
{
    return aa.a * aa.b;
}

int main()
{
    demo aa;
    aa.getdata();
    cout << "Multiplication is = " << mul(aa);
    return 0;
}