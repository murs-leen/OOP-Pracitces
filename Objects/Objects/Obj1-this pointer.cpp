//#include<iostream>
//using namespace std;
//
//class Student {
//	string name;
//	int age;
//public:
//	Student():name('\0'),age(0) {
//		cout << "constructor is called!" << endl;
//	}
//	Student& Setage(int age);
//	Student& Setname(const char* name) {
//		this->name = name;
//		cout << "Name :" << this->name << endl;
//		return *this;
//	}
//};
//Student& Student::Setage(int age) {
//	this->age = age;
//	cout << "This :" << this << endl;
//	return *this;
//}
//
//int main() {
//	char* name;
//	Student st1, st2;
//	st2 = st1.Setage(24).Setname("mursleen");
//
//}