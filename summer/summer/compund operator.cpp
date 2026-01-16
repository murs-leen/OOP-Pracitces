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
//	Complex& operator+=(Complex& other) {
//		x += other.x;
//		y += other.y;
//		return *this;
//	}
//	Complex& operator*=(Complex& other) {
//		x *= other.x;
//		y *= other.y;
//		return *this;
//	}
//	Complex operator+(Complex& other) {
//		Complex temp;
//		temp.x = x + other.x;
//		temp.y = y + other.y;
//		return temp;
//	}
//	void display() {
//		cout << "x: " << x << " " << "y: " << y << endl;
//	}
//};
//int main() {
//	Complex c1(2,2);
//	Complex c2(3,3);
//	Complex c3(0, 0);
//	c3 = c2 + c1;
//	//c3 += c2 *= c1;
//	c3.display();
//}