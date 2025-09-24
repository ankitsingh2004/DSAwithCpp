#include<iostream>
using namespace std;
class demo
{
    int a;
    public:
    void getdata()
    {
        cout<<"enter  a number";
        cin>>a;


    }
    void putdata()
    {
        cout<<"\n the value of "<<a<<endl;

    }
    demo operator+(demo bb)  // means operator keywot+
    {
        demo cc;
        cc.a = a + bb.a;
        return cc;



    }
};
   int main()
   {
    demo aa,bb,cc;
    aa. getdata();
    bb. getdata();
    cc =aa+bb;

     aa.putdata();
     bb.putdata();
cc.putdata(); 
   }