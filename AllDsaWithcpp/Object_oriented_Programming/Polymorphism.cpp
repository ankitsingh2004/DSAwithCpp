// poly means many morphism means = forms = manyforms of the one thing 
// compile time Polymorphism 
// compile time error = >  , : ; ,miss krna  synthatical error 
// Runtime => which is not catch in the compile time and the  that is catch in the Run time , input number and we are devide the number then it is runtime error 
// index outoff bounds such as 3/0;


// function overloading  same name two function but only parameters or data types different then that is called the function overloading 
#include<iostream>
using namespace std;
class Loading {
    public :
    int sum(int a ,int b){
        cout<<a+b<<endl;
    }

   int sum(int a,int b,int c){
        cout<<a+b+c<<endl;
        // it is a function overloading 
    }

};
int main(){
    Loading a;
    a.sum(3,4);
    a.sum(4,5,6);

}
