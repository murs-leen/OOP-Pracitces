#include<iostream>
using namespace std;
class Base {
public:
	 void func() {
		cout << "Parent function" << endl;
	}
};
class Child : public Base {
public:
	void func(){
		cout << "Child function" << endl;
	}
};
class GrandChild : public Child {
public:
	void func() {
		cout << "Grand Child function" << endl;
	}
};
int main()
{
	Base* obj;
	obj = new Child;
	obj->func();
}