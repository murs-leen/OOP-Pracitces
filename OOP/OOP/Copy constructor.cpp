#include<iostream>
using namespace std;

class Number {
	string name;
	int cgpa;
public:
	Number() :name("~Ali"), cgpa(0) {} // default construtor

	Number(string str, int n) { // user defined constructor
		name = str;
		cgpa = n;
	}
	Number(Number& obj) // copy constructor
	{
		name = obj.name;
		cgpa = obj.cgpa;
	}
	void display();
	~Number();
};
void Number::display()
{
	cout << "name is: " << name << endl;
	cout << "cgpa is: " << cgpa << endl;
}
Number::~Number()
{
	cout << "~Destructor called!" << endl;
}
int main()
{
	Number n1("murs-leen",3), n2;
	n2 = n1;
	n2.display();
	n1.display();
}