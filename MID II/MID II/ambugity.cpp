// Diamond problem
// 

#include<iostream>
using namespace std;

class A {
public:
	A() {
		cout << "A consturtor" << endl;
	}
	virtual void f1();
};

class B : virtual public A {
public:
	B() {
		cout << "B consturtor" << endl;
	}
	void f2() {
		cout << "f2 called" << endl;
	}
};
class C : virtual public A {
public:
	C() {
		cout << "C consturtor" << endl;
	}
	void f3() {
		cout << "f3 called" << endl;
	}
};
class D : public B, public C {
public:
	D() {
		cout << "D consturtor" << endl;
	}
	void f4() {
		cout << "f4 called" << endl;
	}
};

int main() {
	D obj;
	obj.f1();
    A obj;
    obj.f1();
}