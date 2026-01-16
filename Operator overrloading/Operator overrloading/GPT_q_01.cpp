//#include<iostream>
//using namespace std;
//
//class Distance {
//private:
//	int meters, centimeter;
//public:
//	Distance() :meters(0), centimeter(0) {}
//	Distance(int m, int c) {
//		meters = m;
//		centimeter = c;
//	}
//	Distance(int n) { // primitive to class 
//		meters = n / 100; // 1m = 100cm
//		centimeter = n % 100;
//	}
//	operator int() { // class to primitive
//		return meters * 100 + centimeter;
//	}
//	friend Distance operator+(Distance&, Distance&);
//	friend ostream& operator<<(ostream& out, Distance&);
//};
//Distance operator+(Distance& d1, Distance& d2) {
//	Distance temp;
//	temp.meters = d1.meters + d2.meters;
//	temp.centimeter = d1.centimeter + d2.centimeter;
//	return temp;
//}
//ostream& operator<<(ostream& out, Distance& d) {
//	out << d.meters << "m " << d.centimeter << endl;
//	return out;
//}
//int main() {
//	Distance d1(3,80);
//	Distance d2(2,40);
//	cout << "Distance 1: " << d1;
//	cout << "Distance 2: " << d2;
//	Distance d3;
//	d3 = d1 + d2;
//	cout << "Sum: " << d3;
//	int x = 250;
//	d3 = x;
//	cout << "D3: " << d3;
//	//x = d3;
//}