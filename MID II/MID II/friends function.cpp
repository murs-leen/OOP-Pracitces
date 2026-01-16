//// friend function
//// 
//#include<iostream>
//using namespace std;
//
//class Tem1;
//class Temp {
//	int x, b;
//public:
//	Temp() {
//		x = 0;
//		b = 2;
//	}
//	friend void fun(Temp, Tem1);
//};
//class Tem1 {
//	int a, b;
//public:
//	Tem1() {
//		a = 2;
//		b = 10;
//	}
//	friend void fun(Temp, Tem1);
//};
//void fun(Temp obj,Tem1 obj1) {
//	cout << "X + B : " << obj.x + obj1.b << endl;
//}
//int main() {
//	Temp obj;
//	Tem1 obj1;
//	fun(obj, obj1);
//}