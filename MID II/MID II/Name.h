#pragma once
#include<string>
class CommunityMember
{
protected:
	std::string name;
	int age;
	std::string address;
public:
	CommunityMember(std::string name, int age, std::string address) :
		name(name), age(age), address(address) {}
	void getVal();
};
class Employee : public CommunityMember {
private:
	double salary;
	std::string empId;
public:
	Employee(double salary, std::string empId, std::string name, int age, std::string address) :
		salary(salary),empId(empId), CommunityMember(name, age, address) {}
	void getVal();
};
class Student : public CommunityMember {
protected:
	double cgpa;
	std::string degreeProg;
public:
	Student(double cgpa, std::string degreeProg, std::string name, int age, std::string address) :
		cgpa(cgpa), degreeProg(degreeProg), CommunityMember(name, age, address) {}
	void getVal();
};
class Alumnus : public CommunityMember {
protected:
	int startingYear;
	int endingYear;
public:
	Alumnus(int starting, int ending, std::string name, int age, std::string address) :
		startingYear(starting), endingYear(ending), CommunityMember(name, age, address) {}
	void getVal();
};
class Faculty : public Employee {
protected:
	int noOfLectures;
public:
	Faculty(int lectures, double salary, std::string empId, std::string name, int age, std::string address) :
		noOfLectures(lectures), Employee(salary, empId, name, age, address) {};
	void getVal();
};
class Staff : public Employee {
protected:
	std::string workingArea;
public:
	Staff(std::string area, double salary, std::string empId, std::string name, int age, std::string address) :
		workingArea(area), Employee(salary, empId, name, age, address) {}
	void getVal();
};