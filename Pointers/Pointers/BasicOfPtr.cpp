//#include <iostream>
//using namespace std;
//
//void sizeOfPointers();
//void PointerToPointer();
//void Derefrences();
//int main() 
//{
//   sizeOfPointers();
//   //PointerToPointer();
////    Derefrences();
//   return 0;
//}
//
//void sizeOfPointers()
//{
//   char c = 'A';
//   int num = 42;
//   double d = 3.14;
//
//   char* charPtr = &c;
//   int* intPtr = &num;
//   double* doublePtr = &d;
//
//   cout << "Size of char pointer: " << sizeof(charPtr) << " bytes" << endl;
//   cout << "Size of int pointer: " << sizeof(intPtr) << " bytes" << endl;
//   cout << "Size of double pointer: " << sizeof(doublePtr) << " bytes" << endl;
//}
//
//void PointerToPointer()
//{
//   int x = 15;
//   int* ptr = &x;
//   int** ptr1 = &ptr;
//   cout << "Address of pointer: " << ptr << endl;
//   cout << "Address of pointer: " << **(ptr1) << endl;
//   cout << "Address of 2nd pointer: " << &ptr1 << endl;
//}
//
//void Derefrences()
//{
//   int a = 10;
//   int* ptr = &a;
//   int** ptr2 = &ptr;
//   cout << "Value of a : " << a << endl;
//   cout << "Address of a : " << &a << endl;
//   cout << "Value of ptr(address of a) : " << ptr << endl;
//   cout << "Address of ptr : " << &ptr << endl;
//   cout << "Value of ptr2(address of ptr): " << ptr2 << endl;
//   cout << "Address of ptr2 : " << &ptr2 << endl;
//   cout << "______________________________________" << endl;
//   cout << **ptr2 << endl; //10
//   cout << *(&ptr2) << endl; //address of ptr
//   cout << ***(&ptr2) << endl; // 10
//}
