//#include<iostream>
//using namespace std;
//
//class Complex {
//private:
//	int x, y;
//public:
//	Complex() {};
//	Complex(int x, int y) :x(x), y(y) {};
//	Complex(const Complex& other) {
//		cout << "Copy constructor called" << endl;
//	}
//	friend Complex operator+(int,const Complex&);
//	void display() {
//		cout << "x: " << x << " " << "y: " << y << endl;
//	}
//	friend Complex& operator+=(Complex&, Complex&);
//};
//Complex& operator+=(Complex& c1, Complex& c2) {
//	c1.x += c2.x;
//	c1.y += c2.y;
//	return c1;
//}
//Complex operator+(int n, const Complex& other) {
//	Complex temp;
//	temp.x = n + other.x;
//	temp.y = n + other.y;
//	return temp;
//}
//int main() {
//	Complex c1(2,2);
//	Complex c2(3,3);
//	Complex c3(0, 0);
//	//c3 = 5 + c2;
//	c1 += c2;
//	c1.display();
//}