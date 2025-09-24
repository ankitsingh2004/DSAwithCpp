#include <iostream>
using namespace std;
class Cricketer
{
public:
    string name;
    int runs;
    int balls;
    // this keyword is used to access the current object
    Cricketer(string name, int runs, int balls)
    {
        // name =name; // garbage value
        // runs =runs;
        // balls =balls;
        this->name = name; // Virat kohli  25000 30000
        this->runs = runs; // right output ;Kl Rahul 5000 3000
        this->balls = balls;
    }
};
int main()
{
    Cricketer c1("Virat kohli ", 25000, 30000);
    Cricketer c2("Kl Rahul", 5000, 3000);
    cout << c1.name << " " << c1.runs << " " << c1.balls << endl;
    cout << c2.name << " " << c2.runs << " " << c2.balls << endl;
}