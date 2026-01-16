//#include<iostream>
//using namespace std;
//
//class createAndDestroy
//{
//public:
//	createAndDestroy(int);
//	~createAndDestroy();
//private:
//	int data;
//};
//createAndDestroy::createAndDestroy(int val)
//{
//	data = val;
//	cout << "Object " << data << "constructor" << endl;
//}
//createAndDestroy::~createAndDestroy()
//{
//	cout << "Object " << data << "destructor" << endl;
//}
//
//void create();
//createAndDestroy first(1);
//int main()
//{
//	cout << " (global created before main)" << endl;
//	createAndDestroy second(2); // local object
//	cout << " (local automatic in main)" << endl;
//	static createAndDestroy third(3); // local object
//	cout << " (local static in main)" << endl;
//	create(); // call function to create objects
//	createAndDestroy fourth(4); // local object
//	cout << " (local automatic in main)" << endl;
//	return 0;
//}
//void create(void)
//{
//	createAndDestroy fifth(5);
//	cout << " (local automatic in create)"<< endl;
//	static createAndDestroy sixth(6);
//	cout << " (local static in create)"<< endl;
//	createAndDestroy seventh(7);
//	cout << " (local automatic in create)"<< endl;
//}