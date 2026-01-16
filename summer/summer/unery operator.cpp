//#include<iostream>
//using namespace std;
//
//class Complex {
//private:
//	int x, y;
//public:
//	Complex() {};
//	Complex(int x, int y) :x(x), y(y) {};
//	Complex& operator--(int) {
//		Complex temp;
//		temp.x = this->x++;
//		temp.y = this->y++;
//		return temp;
//
//	}
//	Complex(const Complex& other) {
//		cout << "Copy constructor called" << endl;
//	}
//	void display() {
//		cout << "x: " << x << " " << "y: " << y << endl;
//	}
//};
//int main() {
//	Complex c1(2, 5);
//	Complex c2(0, 0);
//	cout << "Before: ";
//	c1--;
//	c1.display();
//	cout << "After: ";
//	c2.display();
//}