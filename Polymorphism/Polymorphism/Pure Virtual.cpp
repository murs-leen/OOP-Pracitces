//#include<iostream>
// 
// Abstract class : class which contains a pure virtual function 
// You can't make an object of abstract class
// 
// 
//using namespace std;
//
//class A {
//public:
//	virtual void func() = 0;
//	A() {
//		cout << "A constructor" << endl;
//	}
//};
//class B : public A {
//public:
//	void print()const {
//		cout << "class b" << endl;
//	}
//	void func() {
//		cout << "override " << endl;
//	}
//};
//int main() {
//	B obj;
//	obj.func();
//}