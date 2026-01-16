//// You need to declare the friend function in the class whose member you want to
////access in the friend class...
//
//#include<iostream>
//using namespace std;
//
//class Teacher {
//private:
//	double salary;
//	int age;
//	friend class Student; // Student class can use the members of Teacher but Teacher can't
//public:
//	Teacher(double salary, int age) {
//		cout << "Parent constructor" << endl;
//		this->salary = salary;
//		this->age = age;
//	}
//};
//class Student {
//private:
//	float gpa;
//	int phNo;
//public:
//	Student(float g, int n) {
//		cout << "Student consturctor" << endl;
//		this->gpa = g;
//		phNo = n;
//	}
//	void display(Teacher& t) {
//		cout << "Salary: " << t.salary << endl;
//		cout << "Age: " << t.age << endl;
//	}
//};
//int main() {
//	Student st(23.43, 3434);
//	Teacher t(23.23,23);
//	st.display(t);
//	
//}