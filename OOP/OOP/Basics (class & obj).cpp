////Basics-of-OOP
//
////class is define outside the main function 
//// as it can be used every where
//// if delcare in the main func - its scope will be limited to main func
//
//#include<iostream>
//using namespace std;
//
//// class- blue Print for object
////Private - is the default access modifier in class
////Encapsulation =  data hiding + controlled access
//class teacher 
//{
//private:
//	//can't access these members direclty, you need specific methods(func) 
//	//to access them
//	float salary;
//	float age; // data hiding
//
//public:
//	string name; // memeber variable / properties
//	string dep;
//	string subject;
//	void changDep(string chDep) { // member function / method
//		dep = chDep;
//	}
//	void setSalary(float sl) {
//		salary = sl;
//	}
//	float getSalary() {
//		return salary;
//	}
//};
//
//int main()
//{
//	teacher	t1; // creating object through class
//	t1.name = "Zahid";
//	t1.dep = "Science";
//	t1.subject = "Computer";
//	t1.setSalary(2500);
//}