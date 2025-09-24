// it is a type of the Function but it has no return type
#include <iostream>
using namespace std;
class Stud
{
public:
    string name;
    int rno;
    float gpa;

    Stud()
    { // default constructor
    }

    // parameterized Constructor
    Stud(string s, int r, float g)
    { // parameterized constructor
        name = s;
        rno = r;
        gpa = g;
    }
};
int main()
{
    Stud s1("Ankit Rawat", 87, 8.3);
    Stud s2;
    s2.name = "Priyanka Bisht";
    s2.rno = 33;
    s2.gpa = 9.0;

    Stud s3 = s1;       // deep copy of s1 object in s3 object
    s3.name = "Manish"; // then it is Deep copy it is change the name in the s3.name = only it is not change the name of the s1.name;

    Stud s4(s1); // copy constructor
    s4.name = "Rishita  bisht";

    cout << s1.name << " " << s1.rno << " " << s1.gpa << endl;
    cout << s2.name << " " << s2.rno << " " << s2.gpa << endl;

    cout << s3.name << " " << s3.rno << " " << s3.gpa << endl;

    cout << s4.name << " " << s4.rno << " " << s4.gpa << endl;

    //  shallow copy means it is copy the address of the s1 object in s3 object
}