//#include<iostream>
//#include<iomanip>
//using namespace std;
//
//class Student
//{
//	string name;
//	int rollNo;
//public:
//	void setVals(string, int);
//	void getVals();
//};
//void Student::setVals(string str, int roll)
//{
//	name = str;
//	rollNo = roll;
//}
//void Student::getVals()
//{
//	static int count = 0;
//	cout << ++count;
//	cout <<" " << name << setw(15) << rollNo << endl;
//}
//int main()
//{
//	Student st[5];
//	Student* ptr;
//	ptr = &st[0];
//	(*ptr).getVals();
//	ptr->getVals();
//
//
//	int roll; string name;
//	for (int i = 0; i < 5; ++i) {
//		cout << "Enter name : ";
//		cin >> name;
//		cout << "Enter roll No : ";
//		cin >> roll;
//		st[i].setVals(name, roll);
//	}
//	cout << "Printing all students record!" << endl;
//	cout << " Student Name" << setw(15) << "Roll no" << endl;
//	for (int i = 0; i < 5; ++i){
//		st[i].getVals();
//	}
//
//}