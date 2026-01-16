//#include <iostream>
//#include <cstring>
//#include<string>
//using namespace std;
//
//class Student {
//    char* name;
//    int rollNo;
//    float GPA;
//
//public:
//    Student(const char* n, int r, float g) {
//        name = new char[strlen(n) + 1];
//        strcpy(name, n);
//        rollNo = r;
//        GPA = g;
//    }
//    Student(const Student& other) {
//        name = new char[strlen(other.name) + 1];
//        strcpy_s(name, strlen(other.name) + 1, other.name);
//        this->rollNo = other.rollNo;
//        this->GPA = other.GPA;
//    }
//    ~Student() {
//        delete[] name;
//    }
//
//    void display() const {
//        cout << "Name: " << name << ", Roll No: " << rollNo << ", GPA: " << GPA << endl;
//    }
//
//    // TODO: Overload operator==
//    bool operator==(const Student& other) const{
//        if (this->rollNo == other.rollNo && this->GPA == other.GPA)
//            return true;
//        return false;
//    }
//};
//
//int main() {
//    Student s1("Ali", 101, 3.75f);
//    Student s2("Ahmed", 101, 3.75f);
//
//    if (s1 == s2)
//        cout << "Students are equal\n";
//    else
//        cout << "Students are not equal\n";
//
//    return 0;
//}
