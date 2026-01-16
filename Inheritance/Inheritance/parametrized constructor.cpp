//#include<iostream>
//using namespace std;
//
//class A {
//public:
//	int x, y;
//	//A() {
//	//	cout << "Parent Default constructor" << endl;
//	//}
//	//parametrized constructor
//	A(int nx, int ny) {
//		cout << "parametrized const" << endl;
//		this->x = nx;
//		this->y = ny;
//		cout << "x = " << nx << " " << "ny = " << ny;
//	}
//	~A() {
//		cout << "Parent destructor" << endl;
//	}
//};
//class B : public A {
//public:
//	B(int x, int y):A(x,y) {
//		cout << "child default constructor"<< endl;
//	}
//	~B() {
//		cout << "Child destructor"<< endl;
//	}
//};
//class C : public B {
//public:
//	C(int x, int y, int z):B(x,y) {
//		cout << "C constructor" << endl;
//	}
//};
//int main() {
//	B b(4,9);
//}