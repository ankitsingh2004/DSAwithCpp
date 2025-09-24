#include<iostream>
using namespace std;
// class Student { // student is a new datatypes userdefined datatypes 
// // we are store the class name First character is capital because it is a conventinal and it is konwn as a pascal case 
// public:
// string name;
// int roll_no;
// float gpa;
// int age;

// };
// int main(){
//     Student s1;  // Here is A Declaration 
//     s1.name ="Ankit singh";
//     s1.roll_no=11; // and here is a initialization 
//     s1.gpa =8.3;
//     cin>>s1.age;


//     Student s2;  
//     s2.name ="Ashish Rawat";
//     s2.roll_no=12; 
//     s2.gpa =7.9;
//     cout<<s1.name<<" "<<s1.roll_no<<" "<<s1.gpa<<" "<<s1.age<<endl;
//     cout<<s2.name<<" "<<s2.roll_no<<"  "<<s2.gpa<<endl;

// }

class Car{
public:
string name;
int price;
int seats;
int bhp; // power 
string type;
};
int main(){
    Car c1;
    c1.name ="Honda City";
    c1.seats= 5; 
    c1.price =1500000;
    c1.type = "sedan";
 Car c2;
    c2.name ="Maruti swift";
    c2.seats= 5; 
    c2.price =800000;
    c2.type = "Hatchback";

    Car c3;
    c3.name ="Toyota fortuner";
    c3.seats= 8; 
    c3.price =3600000;
    c3.type = "SUV";

cout<<c1.name<<" "<<c1.seats<<" "<<c1.price<<" "<<c1.type<<endl;
cout<<c2.name<<" "<<c2.seats<<" "<<c2.price<<" "<<c2.type<<endl;
cout<<c3.name<<" "<<c3.seats<<" "<<c3.price<<" "<<c3.type<<endl;


}