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

int main(){
   
// Cricketer c1("Virat kohli",25000,55.5);
// Cricketer c2("Rishabh Pant",20000,57.5);

// int x=6;
// cout<<x<<endl;  // 6
// int *ptr =&x;
// cout<<*ptr<<endl; //6 


int *ptr = new int(4);
cout<<ptr<<endl; // Address pirint here   0x1081718

 cout<<*ptr<<endl;  // 4 output 

}