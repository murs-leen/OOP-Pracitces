#include<iostream>
using namespace std;

class A {
public:
	int x;
	int y;
	A():x(0),y(2) {
		cout << "A constructor";
	}
	void func(A* obj) {
		this->x = 10;
		cout << "Function called" << endl;
		cout << "x = " << obj->x;
	}
	void fun();
}; 
class B {
public:
	void fun() {
		A::fun();

	}
};
int main() {
	A* obj;
	A obj1;
	obj = &obj1;
	(*obj).func(&obj1);
		
}