#include<iostream>
using namespace std;
class Cri{
    public:
    string name;
    int runs;
    float avg;
    Cri(string name ,int runs , float avg){
        this->name = name;
        this->runs=runs;
        this->avg = avg;
    }
    void print(int runs){
    //   cout<<name<<" "<<runs<<" "<<avg<<" "<<endl; // chage the runs if i will not use the this keyword output something see virat kohli 800 55.55 
    //   same output and also execute same 
    cout<<this->name<<" "<<this->runs<<" "<<this->avg<<" "<<endl;// now not change the runs same virat kohli 25000 55.55    800

    // cout<<a<<endl;
     cout<<runs<<endl;
}
int matches(){
    return runs/avg;
}
};
int main(){
    Cri c1("virat kohli",25000,55.55);
    Cri c2("Rohit sharma",20000,45.55);
    c1.print(800);
    c2.print(900);
    cout<<c1.matches()<<endl;
    cout<<c2.matches()<<endl;
}

// virat kohli 25000 55.55 
// 800
// Rohit sharma 20000 45.55
//  Avg matches 900
// 450
