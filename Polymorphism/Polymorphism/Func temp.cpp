//#include<iostream>
//using namespace std;
//
//template<class Type>
//Type larger(Type, Type);
//
//template<class T1, class T2, class T3>
//T1 larger(T1 a, T2 b, T3 c) {
//	cout << "2nd one" << endl;
//	return (a > b && a > c) ? a : b;
//}
//int main() {
//	cout << "Comparing integer values(6,5) : ";
//	cout << larger(6, 6.02,10)<<endl;
//	cout << "Comparing flaot values(10.5,34.5) : ";
//	cout << larger(10.5,34.5)<<endl;
//	cout << "Comparing char values('A','B') : ";
//	cout << larger('A','B')<<endl;
//	cout << "Comparing strings: ";
//	cout << larger("hello","world");
//}
//
//template<class Type>
//Type larger(Type x, Type y) {
//	if (x >= y)
//		return x;
//	return y;
//}