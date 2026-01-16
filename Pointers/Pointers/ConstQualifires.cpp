//#include<iostream>
//using namespace std;
//int main()
//{
//	//1.Pointer to const data
//	// value at pointer can't change using pointers
//	int a = 10, b = 15;
//	 const int* ptr; // const char* name;
//	 ptr = &b;
//	//*ptr = 20; // Error : can't do this
//
//	//2.Const pointer
//	// value at pointer can change but can't point to another address (variable)
//	 int* const ptr2 = &b;
//	//ptr2 = &b; // Error : can't do this
//
//	//3. Const pointer to Const data
//	//can't change value and also can't point to another address (variable) 
//	const int* const ptr3 = &a;
//	//ptr3 = &b; //Error 
//	//ptr3 = 20; //Error 
//}