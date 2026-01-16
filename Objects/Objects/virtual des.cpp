//#include<iostream>
//using namespace std;
//
//class P {
//protected:
//	char* name;
//	int age;
//public:
//	P() {
//		name = nullptr;
//		age = 0;
//	}
//	P(const char* ch, int age) {
//		name = new char[strlen(ch) + 1];
//		strcpy_s(name,strlen(ch) + 1, ch);
//		this->age = age;
//	}
//	void setName(const char* ch) {
//		name = new char[strlen(ch) + 1];
//		strcpy_s(name, strlen(ch) + 1, ch);
//	}
//	void setAge(int age) {
//		this->age = age;
//	}
//	const char* getName()const {
//		return name;
//	}
//	int getAge()const {
//		return age;
//	}
//	 ~P() {
//		cout << "P destructor called" << endl;
//		delete[] name;
//	}
//};
//class B : public P {
//protected:
//	int noOfToys;
//public:
//	B():P() {
//		noOfToys = 0;
//	}
//	B(const char* ch, int age, int tys) :P(ch, age) {
//		this->noOfToys = tys;
//	}
//	void setTys(int t) {
//		this->noOfToys = t;
//	}
//	int getTys()const {
//		return noOfToys;
//	}
//	~B() {
//		cout << "B destructor" << endl;
//	}
//};
//int main() {
//	P* ptr =  new B("mursleen", 21,10);
//	cout << "Name : " << ptr->getName() << endl;
//	cout << "Age : " << ptr->getAge() << endl;
//	B obj;
//	obj.setTys(10);
//	cout << "Toys : " << obj.getTys() << endl;
//	delete ptr;
//}