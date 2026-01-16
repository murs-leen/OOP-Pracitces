//#include<iostream>
//using namespace std;
//// const function can only call const func
//// const object can't call a non-const func
//// a non-const function can call a const func
//class Teacher {
//	string name;
//	int age;
//	double salary;
//	const int idNum;
//public:
//	Teacher(int id) :idNum(id), age(0), salary(0) {}
//	void func()const;
//	void func_1();
//	void nonConst(){
//		cout << "non const function called by another function" << endl;
//	}
//};
//void Teacher::func()const {
//	cout << "const function " << endl;
//}
//int main() {
//	const Teacher obj(234);
//	obj.func();
//}
