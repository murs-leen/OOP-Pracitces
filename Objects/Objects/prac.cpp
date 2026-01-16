//#include<iostream>
//using namespace std;
//
//class Date {
//    int day, month, year;
//public:
//    Date() : day(1), month(1), year(1901) {
//        cout << "Default Date" << endl;
//    }
//    Date(int d, int m, int y) : day(d), month(m), year(y) {
//        cout << "Overloaded Date" << endl;
//    }
//    // ✅
//  Correct copy constructor (takes const Date&)
//    Date(const Date& obj) : day(obj.day), month(obj.month), year(obj.year) {
//        cout << "Copy constructor for Date" << endl;
//    }
//    ~Date() {
//        cout << "Date destructor" << endl;
//    }
//};
//
//class Student {
//protected:
//    int rollNo;
//    Date birthDate;
//public:
//    Student() : rollNo(0) {
//        cout << "Default Student" << endl;
//    }
//    // ✅ Accepts const Date& to avoid extra copies
//    Student(int aRoll, const Date& bD) : rollNo(aRoll), birthDate(bD) {
//        cout << "Overloaded Student" << endl;
//    }
//    ~Student() {
//        cout << "Student destructor" << endl;
//    }
//};
//
//int main() {
//    Student st(593, Date(12, 12, 2004));
//
//
//}