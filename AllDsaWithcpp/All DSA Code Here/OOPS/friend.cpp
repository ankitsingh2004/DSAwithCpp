	#include<iostream>
	using namespace std;
	class example
	{
	int a,b;
	public:
	void getdata()
	{
	cout<<"enter two values";
	cin>>a>>b;
	}
	friend void add(example);
    	//declaration inside the class
	};
	void add(example ob)
	{	
        int c;
	c=ob.a+ob.b;
	cout<<"sum of number"<<c;
	}
	int main()
	{
	example ex;
	ex.getdata();
	add(ex);
	return 0;
}
