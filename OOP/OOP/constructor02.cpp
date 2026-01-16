//#include<iostream>
//using namespace std;
//
//class student
//{
//private:
//	string name;
//	int rollNo;
//	int regNo;
//	int cgpa;
//public:
//	student() {}; //default construtor
//	student():name(""),rollNo(0),regNo(0),cgpa(0) { // custom constructor
//		cout << "constructor called!"<< endl;
//	}
//	void setVal(string userName, int userRollNo);
//	void getVal();
//	~student();
//}; 
//void student::setVal(string name, int rollNo)
//{
//	(*this).name = name;
//	(*this).rollNo = rollNo;
//}
//void student::getVal()
//{
//	cout << this << " Name: " << name << endl;
//	cout << this << " roll no: " << rollNo << endl;
//}
//student::~student()
//{
//	cout << "Destructor called" << endl;
//}
//int main()
//{
//	student stu;
//	stu.setVal("zahid", 434);
//	stu.getVal();
//	student stu1;
//}
//
