//// function overriding
//// can be done in derived class
//// can't be done in single scope of class
//
//#include<iostream>
//using namespace std;
//
//class A {
//public:
//	char* name;
//	int age;
//	int rollNo;
//	void setVal(const char*, int, int);
//	virtual void print();
//};
//void A::setVal(const char* name, int age, int rollNo) {
//	this->name = new char(strlen(name) + 1);
//	strcpy_s(this->name, strlen(name) + 1, name);
//	this->age = age;
//	this->rollNo = rollNo;
//}
//class B: public A {
//public:
//	string department;
//	string gender;
//	void setVal(const char*, int, int, string, string);
//	void print()override;
//};
//void B::print() {
//	cout << "Name " << name;
//}
//void B::setVal(const char* name, int age, int rollNo, string departemnt, string gender) {
//	A::setVal(name, age, rollNo);
//	this->department = departemnt;
//	this->gender = gender;
//}
//int main() {
//
//	A* p;
//	B ch;
//	p = &ch;
//	p->print();
//}