//#include<iostream>
//using namespace std;
//
//class student {
//	string name;
//public:
//	double* cgpa;
//	student() :name("\0") {
//		cout << "constructor called!" << endl;
//		cgpa = new double;
//		*cgpa = 0.0;
//	}
//	student(student& obj) {
//		cout << "COPY  constructor called!" << endl;
//		name = obj.name;
//		cgpa = obj.cgpa;
//	}
//	void setValues(string, double);
//	void getValues();
//};
//void student::setValues(string name, double cgpa)
//{
//	this->name = name;
//	*(this)->cgpa = cgpa;
//}
//void student::getValues()
//{
//	cout << "Name : " << name << endl;
//	cout << "cgpa : " << *cgpa << endl;
//}
//
//class teacher
//{
//public:
//	double* salary;
//	string name;
//	teacher() :name("\0") { //default constructor
//		cout << "Constructor called" << endl;
//		salary = new double;
//		*salary = 0.0;
//	}
//	teacher(teacher& obj) // copy constructor(deep copy)
//	{
//		this->salary = new double;
//		*salary = *obj.salary;
//		name = obj.name;
//	}
//	void setValues(string, double);
//	void getValues();
//	~teacher();
//};
//void teacher::setValues(string name, double bal)
//{
//	this->name = name;
//	*salary = bal;
//}
//void teacher::getValues()
//{
//	cout << "Teacher's name : " << name << endl;
//	cout << "Salary : " << *salary << endl;
//}
//teacher::~teacher()
//{
//	delete salary;
//	cout << "Destructor called" << endl;
//}
//
//int main()
//{
//	teacher t1;
//	t1.setValues("Rizwan ul haq", 100000);
//	teacher t2(t1);
//	cout << "teacher 1" << endl;
//	t1.getValues();
//	*(t2.salary) = 2000;
//	cout << "teacher 2" << endl;
//	t2.getValues();
//
//	//student s1;
//	//s1.setValues("mursleen", 9.6);
//	//student s2(s1);
//	//*(s2.cgpa) = 7.8;
//	//s1.getValues();
//	//s2.getValues();
//}