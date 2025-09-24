#include<iostream>
using namespace std;
template<class T>
class A{
    public:
    T num1=20;
    T num2=10;
void  add(){
        cout<<"Addition of num1 and num2 is ="<<num1+num2<<endl;

    }
    };
    int main(){
        A<int> d;
        d.add();
        return 0;

    }
