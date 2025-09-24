// object Pointer => It is very Important function 
// dynamic allocation we will learn on this topic 
#include<iostream>
using namespace std;
class Cricketer{
    public:
    string name;
    int runs;
    float avg;
// Constructor 
Cricketer(string name, int runs,float avg){
    this->name =name;
    this->runs = runs;
    this->avg = avg;
}
};

void change(Cricketer* c){
    // change the average fron here 
    c->avg =89.4;
}
int main(){
    // int x= 4;//0x61ff0c
    // int *z=&x; //0x61ff04
    // int y=4;  // 0x61ff08
    // cout<<&x<<endl<<&y<<endl<<&z<<endl;  //0x61ff0c   0x61ff08  different different address print here 
    

    // d pointer 
// Cricketer c1("Virat kohli",25000,55.5);
// Cricketer c2("Rishabh Pant",20000,57.5);
// Cricketer* p1 =&c1;
// cout<<(*p1).runs<<endl;  // 25000

Cricketer c1("Virat kohli",25000,55.5);
cout<<c1.avg<<endl;
change(&c1);
cout<<c1.avg<<endl;


}