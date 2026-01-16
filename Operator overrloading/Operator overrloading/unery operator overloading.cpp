//#include<iostream>
//using namespace std;
//
//class Complex {
//	int x, y;
//public:
//	Complex() {
//		this->x = 10;
//		this->y = 5;
//	}
//	Complex(int x, int y) {
//		this->x = x;
//		this->y = y;
//	}
//	void print() {
//		cout << "x : " << x << endl;
//		cout << "y : " << y << endl;
//	}
//	Complex operator++() {
//		x++;
//		y += 2;
//		return *this;
//	}
//	Complex operator--() {
//		return Complex(--x, y);
//	}
//};
//
//int main() {
//	Complex a(1,1), b(5,5);
//	a.print();
//	b = ++a;
//	++a;
//	cout << "\n------a--------\n";
//	a.print();
//	b = --a;
//	cout << "\n------b--------\n";
//	b.print();
//}