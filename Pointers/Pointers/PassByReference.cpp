//#include<iostream>
//using namespace std;
//
//void swapByAlias(int& a, int& b); //Pass by refrence using alias
//void swapByPointer(int* x, int* y); // Pass by refrence using pointer
//int main()
//{
//	int a = 10;
//	int& x = a; // Reference variable (alias)
//	x = x * 3; // changes are made in variable a
//	int b = 15;
//	cout << "a = " << a << " " << "b = " << b;
//	cout << endl;
//	swapByAlias(a, b);
//	cout << "a = " << a << " " << "b = " << b << endl; // a = 15 b = 10
//	swapByPointer(&a, &b);
//	cout << "a = " << a << " " << "b = " << b;
//}
//
//void swapByAlias(int& a, int& b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//}
//
//void swapByPointer(int* x, int* y)
//{
//	*x *= 2; 
//	*y *= 3;
//}
//
