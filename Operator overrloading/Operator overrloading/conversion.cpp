//// conversion from premitive data type to class type
//// for this conversion we need constructor 
//
//#include<iostream>
//using namespace std;
//
//class Complex {
//private:
//	int x, y;
//public:
//	Complex() {
//		x = y = 0;
//	};
//	Complex(int x) {
//		this->x = x;
//	}
//	void display()const {
//		cout << " x : " << x << " | " << " y : " << y << endl;
//	}
//};
//int main() {
//	Complex c;
//	int x = 5;
//	c = x; //Primitive type to class type
//	c.display();
//}