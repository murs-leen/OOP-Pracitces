//
////void pointer can store address of any data type
////to print the value of void pointer, first you have to change its
//// data type to desired variable's data type ..*(data_type*)ptr
//
//#include<iostream>
//using namespace std;
//int main()
//{
//	int a = 10;
//	float b = 23.4;
//	double c = 54.54;
//	void* ptr;
//	ptr = &a;
//	cout << (int*)ptr <<" " << *reinterpret_cast<int*>(ptr) << endl;
//	ptr = &b;
//	cout << *(float*)ptr << endl;
//	ptr = &c;	
//	cout << *(double*)ptr << endl;
//}