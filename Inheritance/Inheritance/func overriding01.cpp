////function overriding..
////in child class and base class member function has same signature..
////it is done in different scope..
//
//#include<iostream>
//using namespace std;
//
//class A {
//public:
//	// *vptr; vtable
//	//
//	A() {
//		cout << "constructor of parent" << endl;
//	}
//	virtual void func() {
//		cout << "FUNC IN BASE";
//	}
//	void func1(int x);
//};
//class B : public A {
//public:
//	B() {
//		cout << "constructor of child" << endl;
//	}
//	 void func() {
//		cout << "func in child";
//	}
//	void func1();
//};
//class C : public A {
//public:
//	void func() {
//		cout << "func child 2" << endl;
//	}
//};
//int main() {
//	A* par;
//	C child;
//	par = &child;
//	par->func();
//}