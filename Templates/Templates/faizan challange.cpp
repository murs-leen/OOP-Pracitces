//#include <iostream>
//#include <cstring>
//using namespace std;
//
//class Base {
//protected:
//    int* data;
//    int size;
//public:
//    Base(int s = 0) : size(s) {
//        data = new int[size];
//        for (int i = 0; i < size; i++) {
//            data[i] = 0;
//        }
//    }
//
//    // Copy constructor
//    Base(const Base& other) {
//        size = other.size;
//        data = new int[size];
//        for (int i = 0; i < size; i++) {
//            data[i] = other.data[i];
//        }
//    }
//
//    // Assignment operator (deep copy)
//    Base& operator=(const Base& other) {
//        if (this != &other) {
//            delete[] data;
//            size = other.size;
//            data = new int[size];
//            for (int i = 0; i < size; i++) data[i] = other.data[i];
//        }
//        return *this;
//    }
//
//    virtual ~Base() {
//        delete[] data;
//    }
//};
//
//class Derived : public Base {
//    char* name;
//public:
//    Derived(int s = 0, const char* n = "NAN") : Base(s) {
//        name = new char[strlen(n) + 1];
//        strcpy_s(name, strlen(n) + 1, n);
//    }
//
//    // Deep Copy Constructor
//    Derived(const Derived& other) : Base(other) {
//        name = new char[strlen(other.name) + 1];
//        strcpy_s(name, strlen(other.name) + 1, other.name);
//    }
//
//    // Assignment Operator
//    Derived& operator=(const Derived& other) {
//        if (this != &other) {
//            Base::operator=(other);
//            delete[] name;
//            name = new char[strlen(other.name) + 1];
//            strcpy_s(name,strlen(other.name)+1, other.name);
//        }
//        return *this;
//    }
//
//    // Class + Primitive
//    Derived operator+(int value) {
//        Derived temp = *this;
//        for (int i = 0; i < temp.size; i++) {
//            temp.data[i] += value;
//        }
//        return temp;
//    }
//
//    // Class + Class
//    Derived operator+(const Derived& other) {
//        int newSize;
//        if (this->size < other.size)
//            newSize = this->size;
//        else
//            newSize = other.size;
//
//        Derived temp(newSize, "SumResult");
//        for (int i = 0; i < newSize; i++) {
//            temp.data[i] = this->data[i] + other.data[i];
//        }
//        return temp;
//    }
//
//
//    void display() const {
//        cout << "Derived [" << name << "] Data: ";
//        for (int i = 0; i < size; i++) cout << data[i] << " ";
//        cout << endl;
//    }
//
//    ~Derived() {
//        delete[] name;
//    }
//};
//
//int main() {
//    Derived d1(5, "ArrayOne");
//    Derived d2(5, "ArrayTwo");
//
//    // Assign values
//    for (int i = 0; i < 5; i++) {
//        d1 = d1 + 1;  
//        d2 = d2 + 2;
//    }
//
//    cout << "Original Objects:\n";
//    d1.display();
//    d2.display();
//
//    // Class + Class
//    Derived d3 = d1 + d2;
//    cout << "\nAfter Adding d1 + d2:\n";
//    d3.display();
//
//// (Class = Class)
//    Derived d4;
//    d4 = d3;
//    cout << "\nAfter Deep Copy (d4 = d3):\n";
//    d4.display();
//
//    return 0;
//}