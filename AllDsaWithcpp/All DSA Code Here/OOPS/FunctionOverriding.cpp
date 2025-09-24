#include<iostream>
using namespace std;
class A
{
    public:
    void display()

{
    cout<<"base class"<<endl;

}
};
class B : public A
{
    public:
    void display()
    {
    cout<<"derieved class "<<endl;

} 
};
int main()
{
    B aa;
    aa.display();
    aa.A::display();// function Overriding concept
    return 0;

}