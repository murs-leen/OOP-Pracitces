#include <iostream>
#include<cstring>
using namespace std;

class A
{
protected:
int cgpa;
int age;

public:
char *name;
    A(){
        cout <<"Default constructor"<<endl;
    } 
    A(const char *name, int cgpa, int age){
        this->name = new char[strlen(name) + 1];
        strcpy(this->name,name);
        this->age = age;
        this->cgpa = cgpa;
    }
    A(const A& obj){
        name = new char[strlen(obj.name)+1];
        strcpy_s(name, strlen(obj.name)+1, obj.name);
        this->age = obj.age;
        this->cgpa = obj.cgpa;
    }
    void display(){
        cout << "Name : " << this->name << endl;
        cout <<"Age : " << this->age << endl;
        cout << "CGPA : " << this->cgpa << endl;
    }
};
int main(){
    A obj("mursleen",4,22);
    obj.display();
    A obj1(obj);
    (obj1.name) = "ali";
    obj.display();
}