// to take some trees from our class 
// single level inheritence 
// #include<iostream>
// using namespace std;
// class Scooty{  // parent class 
//     public:
//     int topSpeed;
//     float milage;

//     private :
//     int bootSpace; // we can not print it 

// };
// // inherit extendes   bike is a derived class or child class
// class Bike :public  Scooty{
//     public:
//     int gears;
// };
// int main(){
//     Bike b1;
//     b1.topSpeed=100;
//     b1.gears=6;
//     b1.milage=12.5;
//     cout<<b1.topSpeed<<" "<< b1.gears<<" "<<b1.milage<<endl;


// }

// multilevel inheritance 

// #include<iostream>
// using namespace std;
// class Vehicle{ 
//     public:
//     int topSpeed;
//     float milage;
//     string fuel;

//     private :
//     int bootSpace; 

// };

// class TwoWheelwe :public  Vehicle{
//     public:
//     int gears;
// };

// class Scooty : public TwoWheelwe{
//     public:

// };

// class Bike : public TwoWheelwe{
//     public:

// };
// int main(){
//     Bike b1;
//     b1.topSpeed=100;
//     b1.gears=6;
//     b1.milage=12.5;
//     b1.fuel="CNG";
//     cout<<b1.topSpeed<<" "<< b1.gears<<" "<<b1.milage<<" " <<b1.fuel<<endl;


// }


// multiple inheritance 

#include <iostream>
using namespace std;

class Cricketer {
public:
    int runs;
    int wickets;
    double average; // changed to double for decimal values
};

class Engineer {
public:
    int experience;
    string domain;
};

class Phodu : public Engineer, public Cricketer { // inherit properly
public:
};

int main() {
    Phodu p1;
    p1.runs = 20000;
    p1.average = 76.6;

    cout << "Runs: " << p1.runs << endl;
    cout << "Average: " << p1.average << endl;

    return 0;
}
