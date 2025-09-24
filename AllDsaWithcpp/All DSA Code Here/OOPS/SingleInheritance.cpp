// #include <iostream>
// using namespace std;
// class animal
// {
// public:
//     void eat()
//     {
//         cout << "eating.." << endl;
//     }
// };
// class dog : public animal
// {
// public:
//     void bark()
//     {
//         cout << "barking.." << endl;
//     }
// };

// int main()
// {
//     dog d1;
//     d1.eat();
//     d1.bark();
//     return 0;
// }



// #include<iostream>
// using namespace std;
// class A{
//     int a=10;
//     int b=20;
//     public:
//     int mul(){
//         int c=a*b;
//         return c;

//     }
// };
// class B : private  A{
//     public:
//     void display(){
//         int result = mul();
//         cout<<"multiplication of A and B is "<<result<<endl;
//     }
// };
//         int main(){
//             B b;
//             b.display();
//             return 0;

        
// }



// Addition of two numbers using inheritance 
// #include<iostream>
// using namespace std;
// class A{
//     protected :
//     int a;
//     public:
//     void inputa(){
//         cout<<"\n enter the first number";
//         cin>>a;

//     }

// };
// class B : public A{
//     protected:
//     int b;
//     public:
//     void inputb(){
//         cout<<"enter the second number ";
//         cin>>b;

//     }

// void add(){
//     cout<<"\n addition =" <<a+b<<endl;
// }
// };
// int main(){
//     B aa;
//     aa.inputa();
//     aa.inputb();
//     aa.add();
//     return 0;

// }



#include<iostream>
using namespace std;
class account{
    public:
    float salary =60000;

};
class programmer : public account{
    public:
    int bonus =5000;

};
int main(){
    programmer p1;
    cout<<"salary = "<<p1.salary<<endl;
   cout<<"bonus = "<< p1.bonus<<endl;;

}
