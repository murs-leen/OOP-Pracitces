#include<iostream>
using namespace std;

class Complex {
	int x, y;
public:
	void setData(int a, int b) {
		x = a;
		y = b;
	}
	Complex operator-(Complex& obj) {
		Complex temp;
		temp.x = x - obj.x;
		temp.y = y - obj.y;
		return temp;
	}
	void display() {
		cout << "x " << x << ", " << "Y " << y << endl;
	}
};

int main() {
	Complex c1, c2, c3;
	c1.setData(3, 5);
	c2.setData(2, 3);
	c3 = c1 - c2; // c3 = c1.operator+(c2);
	c3.display();
}
