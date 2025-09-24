#include<iostream>
using namespace std;
class A{
    protected:
    int a;
    public:
    void getdataa(){
        cout<<"\n enter a number";
        cin>>a;
        
    }
    void puta(){
        cout<<"\n value of a="<<a;

    }
};
class B{
    protected:
    int b;
    public:
    void getdatab(){
        cout<<"\n enter b number";
        cin>>b;
        
    }
    void putb(){
        cout<<"\n value of b="<<b;

    }
};

class C: public A , public B{
    public:
    void add(){
        cout<<"\n addition ="<<a+b;

    }
};
int main(){
    C aa;
    aa.getdataa();
    aa.getdatab();
    aa.add();
    return 0;
}