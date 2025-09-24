#include <iostream>
using namespace std;
class employee
{
    int id;
    static int count;

public:
    void setdata()
    {
        cout << "enter the id" << endl;
        cin >> id;
        count++;
    }
    void getdata()
    {
        cout << "the id of this employee is" << id << "and this is employee number " << count << endl;
    }
};
int employee::count;

int main()
{
    employee harry, aman, raman;
    harry.setdata();
    harry.getdata();
    aman.setdata();
    aman.getdata();
    raman.setdata();
    raman.getdata();
    return 0;
}