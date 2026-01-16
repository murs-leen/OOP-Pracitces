////Conversion from one class type to other 
//// This can be done in two ways
//
////1. using one argument constructor(destination class)
////2. using conversion operator(source class)
//
//#include<iostream>
//using namespace std;
//
//class Product {
//private:
//	int m, n;
//public:
//	Product() {};
//	Product(int x, int y) {
//		m = x; n = y;
//	}
//	//Argument constructor for conversion
//	
//	//Product(Item t) {
//	//	m = t.getA();
//	//	n = t.getB();
//	//}
//	void showData()const {
//		cout << "m : " << m << " " << "n : " << n << endl;
//	}
//};
//
//class Item {
//private:
//	int a, b;
//public:
//	Item() {};
//	Item(int x, int y) {
//		a = x; b = y;
//	}
//	void setData(int x, int y) {
//		a = x; b = y;
//	}
//	// conversion using operator (source class)
//	operator Product() {
//		a *= 5;
//		b *= 5;
//		return Product(a,b);
//	}
//	int getA() {
//		return a;
//	}
//	int getB() {
//		return b;
//	}
//};
//
//int main() {
//	Item t(5,10);
//	Product p;
//	p = t;
//	p.showData();
//	return 0;
//}