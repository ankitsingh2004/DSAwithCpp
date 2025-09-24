#include<iostream>
using namespace std;
class Car{
public:
string name;
int price;
int seats;
int bhp; // power 
string type;
};

// constructor 
void print(Car c){
cout<<c.name<<" "<<c.seats<<" "<<c.price<<" "<<c.type<<endl;
}

// void change(Car c){ //  this is diiferent box passing by value 
// c.name ="Audi A8";
// }


// pass by referene 
void change(Car &c){ // here it is chaned the name 
c.name ="Audi A8";
}
int main(){
    // int x =4;
    // cout<<x<<endl; // 4
    // change(x);
    // cout<<x<<endl; //4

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
  print(c1);
//   change(c1); // not changed pass by value 
  change(c1);
  print(c1);
//   print(c2); 
//   print(c3);
  


}