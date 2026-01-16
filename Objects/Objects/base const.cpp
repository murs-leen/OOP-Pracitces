//#include<iostream>
//using namespace std;
//
//class Printable {
//public:
//	virtual void print() {
//		cout << "Printable]: Printable class" << endl;
//	}
//};
//class Person : public Printable {
//	string name;
//public:
//	Person(string name) : name(name) {}
//	void setName(string name) {
//		this->name = name;
//	}
//	string getName() {
//		return name;
//	}
//	void print() {
//		cout << "Name : " << this->name << endl;
//	}
//};
//class Student : public Person {
//	int rollNo;
//public:
//	Student(string name, int rollno) : Person(name) {
//		this->rollNo = rollno;
//	}
//	void setRollNo(int rollNo) {
//		this->rollNo = rollNo;
//	}
//	int getRollNo() {
//		return rollNo;
//	}
//	void print() {
//		Person::print();
//		cout << "Roll no : " << this->rollNo << endl;
//	}
//};
//
//class BS : public Student {
//public:
//	string projectTitle;
//	double degreeDuration;
//	BS(string title, double duration, string name, int rollNo) :Student(name, rollNo) {
//		this->projectTitle= title;
//		this->degreeDuration = duration;
//	}
//
//	void print() {
//		cout << "BS]: " << getName() << " | " << getRollNo() << " | Project=" << projectTitle << " | " << degreeDuration << "years" << endl;
//	}
//
//	void BSthings() {
//		cout << "Doing BS things " << endl;
//	}
//};
//class MS : public Student {
//public:
//	string thesis;
//	double degreeDuration;
//	MS(string thesis, double duration, string name, int rollNo) : Student(name, rollNo) {
//		this->thesis = thesis;
//		this->degreeDuration = duration;
//	}
//	void print() {
//		cout << "MS]: " << getName() <<" | " << getRollNo() << " | Thesis=" << thesis << " | " << degreeDuration << "years" << endl;
//	}
//	void MSthings() {
//		cout << "Doing ms things" << endl;
//	}
//};
//
//int main() {
//	//Student std("mursleen", 100);
//	//((Person)std).print();
//
//	//Person* obj = new Student("mursleen", 100);
//	//((Student*)obj)->print();
//
//	BS bs1("Invadors", 4, "mursleen", 2032);
//	BS bs2("Flex system", 4, "rehman", 2032);
//	BS bs3("Networking", 4, "Shabi", 2032);
//	MS ms1("Quantum research", 2, "ali", 3043);
//	MS ms2("AI research", 2, "javeed", 3043);
//	MS ms3("CS research", 2, "ali", 3043);
//	Student* std[] = { &bs1,&bs2,&bs3,&ms1,&ms2,&ms3 };
//
//	for (int i = 0; i < 6; ++i) {
//		std[i]->print();
//		if (dynamic_cast<BS*>(std[i])) {
//			dynamic_cast<BS*>(std[i])->BSthings();
//		}
//		else if (dynamic_cast<MS*>(std[i]))
//		{
//			dynamic_cast<MS*>(std[i])->MSthings();
//		}
//		cout << "--------------------" << endl;
//	}
//}