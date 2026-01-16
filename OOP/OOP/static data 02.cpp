//#include<iostream>
//using namespace std;
//
//class Student {
//	static int noOfStudents;
//	int rollNo;
//public:
//	Student();
//	int getRollNo();
//	void setRollNo(int x);
//	static int getStudentCount();
//};
//
//
//int Student::noOfStudents = 15;
//Student::Student() {
//	rollNo = 0;
//}
//void Student::setRollNo(int x) {
//	rollNo = x;
//}
//int Student::getRollNo() {
//	return rollNo;
//}
//int Student::getStudentCount() {
//	return noOfStudents;
//}
//int main()
//{
//	Student st1;
//	st1.setRollNo(20);
//	cout << "Printing through class object" << endl;
//	cout << "No of Students : ";
//	cout << st1.getStudentCount() << endl;
//	cout << "Printing through class name" << endl;
//	cout << "No of Students :";
//	cout << Student::getStudentCount();
//}