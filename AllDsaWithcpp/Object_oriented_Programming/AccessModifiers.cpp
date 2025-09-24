// Three types of the Access modifiers 
// public 
// private
// protected

// public 
// #include<iostream>
// using namespace std;
// class student {
//     public:
//     int rno;
//     string name;
//     float marks;
//     void display(){
//         cout<<name<<" "<<marks<<" "<<rno<<endl;
//     }
// };
// int main(){
//     student s1;
//     s1.name ="Aman singh";
//     s1.rno =10;
//     s1.marks=90;
//     s1.display();

// }


// private  => only we make the private access modifier for the Security purpose 
// we can not use the private memeber and we can not print the private member remeber it 

// #include<iostream>
// using namespace std;
// class student {
//     public:
//     int rno;
//     string name;
//     void display(){
//         cout<<name<<" "<<marks<<" "<<rno<<endl;
//     }
//     private:
//     float marks=10;
    
// };
// int main(){
//     student s1;
//     s1.name ="Aman singh";
//     s1.rno =10;
// //    cout<<s1.marks=90;
//     s1.display();

// }

// we do not want the user to change a particular class members but we want that user can atleast print it. then we are used the= > getter function 


// #include<iostream>
// using namespace std;
// class student {
//     public:
//     int rno;
//     string name;
//     student(){

//     }
//    student(int r,string n,float m){
//       rno=r;
//       name =n;
//       marks=m;
//    }
// //    getter function 
// float getMarks(){
//     return marks;
// }
//    private:
//    float marks;
    
// };
// int main(){
//    student s1(56,"aman",90.6);
// //    but we can not changed the private access modifier and also we can not print the Marks if that is private only we can print from the getter function 
//     cout<<s1.getMarks()<<endl;//we can not changed 
// }


// we can only change private acccess modifiers val change from the setter function 


// #include<iostream>
// using namespace std;
// class student {
//     public:
//     int rno;
//     string name;
//     void display(){
//         cout<<name<<" "<<marks<<" "<<rno<<endl;
//     }
//     // setter function 
//     void setMarks(float m){
//         marks= m;
//     }
//     private:
//     float marks=10;
    
// };
// int main(){
//     student s1;
//     s1.name ="Aman singh";
//     s1.rno =10;
// //    cout<<s1.marks=90;
//     s1.display();
//     s1.setMarks(89.90);
//     s1.display();

// }

// public outside code access 
// private not access outdise the code 
// protected  = not access outsde the class only used derived class and within class used this 



