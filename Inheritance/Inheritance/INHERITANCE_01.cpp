//#include <iostream>
//#include <cstring> // For strlen & strcpy
//using namespace std;
//
//class Student {
//protected:
//    char* name;
//    int age;
//    int rollNo;
//public:
//    Student() : name(nullptr), age(0), rollNo(0) {} // Constructor
//
//    void set(int age, int rollNo, const char* name) {
//        this->age = age;
//        this->rollNo = rollNo;
//
//        // Free existing memory before allocating new memory
//        if (this->name) {
//            delete[] this->name;
//        }
//
//        this->name = new char[strlen(name) + 1]; // Allocate memory
//        strcpy(this->name, name);
//    }
//
//    virtual ~Student() { // Destructor to avoid memory leak
//        delete[] name;
//    }
//};
//
//class underGraduate : public Student {
//    char* projSupervisor;
//public:
//    underGraduate() : projSupervisor(nullptr) {} // Constructor
//
//    void set(int age, int rollNo, const char* name, const char* Sname) {
//        Student::set(age, rollNo, name); // Correct function call
//
//        // Free existing memory before allocating new memory
//        if (projSupervisor) {
//            delete[] projSupervisor;
//        }
//
//        projSupervisor = new char[strlen(Sname) + 1]; // Allocate memory
//        strcpy(projSupervisor, Sname);
//    }
//
//    ~underGraduate() { // Destructor to free memory
//        delete[] projSupervisor;
//    }
//};
//
//int main() {
//    Student st1;
//    st1.set(26, 1024, "TestStudent");
//
//    underGraduate gst1;
//    gst1.set(22, 2022, "UGStudent", "Dr. Smith");
//
//    return 0;
//}
