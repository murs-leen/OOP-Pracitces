#include<string>
#include<iostream>
#include "Name.h"

void CommunityMember::getVal() {
	std::cout << "Name : " << name << std::endl;
	std::cout << "Age : " << age << std::endl;
	std::cout << "Address : " << address << std::endl;
}
void Employee::getVal() {
	CommunityMember::getVal();
	std::cout << "Salary : " << salary << std::endl;
	std::cout << "Employee ID : " << empId << std::endl;
}
void Student::getVal() {
	CommunityMember::getVal();
	std::cout << "CGPA : " << cgpa << std::endl;
	std::cout << "Degree Name : " << degreeProg << std::endl;
}
void Alumnus::getVal() {
	CommunityMember::getVal();
	std::cout << "Staring Year of degree : " << startingYear << std::endl;
	std::cout << "Ending Year of degree : " << endingYear << std::endl;
}
void Faculty::getVal() {
	Employee::getVal();
	std::cout << "No of lectures : " << noOfLectures << std::endl;
}
void Staff::getVal() {
	Employee::getVal();
	std::cout << "Working area : " << workingArea << std::endl;
}