#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class Student
{
public:
    char *name;
    float cgpa;

    Student() {};
    Student(const char *n)
    {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }
    //Deep copy constructor
    Student(const Student &other)
    {
        this->name = other.name;
        name = new char[strlen(other.name) + 1];
        strcpy(name,other.name);
        this->cgpa = other.cgpa;
    }
    void show()
    {
        cout << "name: " << name << endl;
        cout << "cgpa: " << cgpa << endl;
    }
};
int main()
{
    Student st1("ali");
    st1.cgpa = 9.6;
    Student st2(st1);
    strcpy(st2.name,"hamza");
    st1.show();
    st2.show();
}