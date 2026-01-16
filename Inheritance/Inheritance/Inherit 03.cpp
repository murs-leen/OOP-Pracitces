//#include<iostream>
//using namespace std;
//
//class Employee {
//public:
//	int empId;
//	int scale;
//	Employee() {
//		cout << "Parent constructor" << endl;
//	}
//	void setVal(int id, int scale);
//};
//void Employee::setVal(int id, int scale) {
//	this->empId = id;
//	this->scale = scale;
//}
//class Manager : public Employee {
//public:
//	char* managerName;
//	char* departemnt;
//	Manager() {
//		cout << "Child consturctor" << endl;
//	}
//	void setVal(const char*, const char*);
//	void display() const;
//	~Manager() {
//		delete[] managerName;
//		delete[] departemnt;
//		managerName = nullptr;
//		departemnt = nullptr;
//	}
//};
//void Manager::setVal(const char* name, const char* dep) {
//	Employee::setVal(2432,18);
//	managerName = new char[strlen(name) + 1];
//	strcpy_s(managerName,strlen(name)+1, name);
//	departemnt = new char [strlen(dep) + 1];
//	strcpy_s(departemnt,strlen(dep)+1, dep);
//}
//void Manager::display()const {
//	cout << "Name  :" << managerName << endl;
//	cout << "Departement : " << departemnt << endl;
//	cout << "ID : " << empId << endl;
//	cout << "Scale : " << scale << endl;
//}
//int main() {
//	Manager mg;
//	mg.setVal("mursleen", "Logistics");
//	mg.display();
//
//}
