#include<iostream>
using namespace std;

class Parent {
public:
	double salary;
	string name;
	int age;
	Parent():salary(0.0),name(""),age(0) {
		cout << "Constructor called Parent" << endl;
	}
};
class Child1 : protected Parent {
public:
	Child1() {
		cout << "Constructor called Child1" << endl;
	}
};
class Child2 : public Child1 {
public:
	Child2() {
		cout << "Constructor called Child2" << endl;
		cout << "Age: " << age << endl;
	}
};
int main() {
	//cout << "Parent object created" << endl;
	//Parent p;
	//cout << "Child1 object created" << endl;
	//Child1 ch1;
	cout << "Child2 object created" << endl;
	Child2 ch2;

}