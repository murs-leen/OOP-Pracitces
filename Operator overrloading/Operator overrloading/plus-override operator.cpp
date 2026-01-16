//#include<iostream>
//using namespace std;
//
//class Complex {
//	int x = 10;
//	int y = 5;
//public:
//	Complex() :x(10), y() {};
//	Complex(Complex& obj) {
//		cout << "Copy constructor called" << endl;
//	}
//	Complex operator+(const Complex& obj) {
//		Complex temp;
//		temp.x = x + obj.x;
//		temp.y = y + obj.y;
//		return temp;
//	}
//	void getVal()const {
//		cout << "X = " << x << endl;
//		cout << "Y = " << y << endl;
//	}
//};
//int main() {
//	Complex a, b, c;
//	a = a + b + c; // 1 step: a + b -> return temp step2: temp + c -> return temp assgin to  a
//	Complex d = a;
//	a.getVal();
//	cout << "B" << endl;
//	b.getVal();
//}