// virtual function and overriding 
#include<iostream>
using namespace std ;
class Scooty {
    public:
    int topSpeed;
    float mileage;
    // only we want print the dhroom dhroom 
   virtual  void sound(){
        cout<<"Vroom Vroom"<<endl;
    }
    private :
    int bootSpace;
};
class Bike :public Scooty{
    public:
    int gears;
    void sound(){
        cout<<"Dhroom Dhroom "<<endl;    
    }

};
int main() {
    // Bike b;  // static allocation 
    // b.sound();
    // Scooty s;
    // s.sound();
// object pointer 
//    Bike* b =new Bike();
//     b->sound();
//    Scooty*s =new Scooty();
//     s->sound();


Scooty *b =new Bike();
b->sound();


}