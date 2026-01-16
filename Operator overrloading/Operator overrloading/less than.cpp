//#include<iostream>
//using namespace std;
//
//class Student {
//protected:
//	char* name;
//	int rollNo;
//	float GPA;
//public:
//	Student() {
//		name = nullptr;
//		rollNo = 0;
//		GPA = 0;
//	}
//	Student(const char* n, int r, float gpa) {
//		name = new char[strlen(n) + 1];
//		strcpy_s(name, strlen(n) + 1, n);
//		rollNo = r;
//		GPA = gpa;
//	}
//	bool operator<(const Student& other)const {
//		if (this->GPA == other.GPA)
//				return this->rollNo < other.rollNo;
//			return this->GPA < other.GPA;
//	}
//};
//int main() {
//	Student s1("mursleen", 593, 3.00);
//	Student s2("faizan", 600, 3.00);
//	if (s1 < s2)
//		cout << "s1 has less merit then s2" << endl;
//	else
//		cout << "s2 has less merit then s1" << endl;
//}