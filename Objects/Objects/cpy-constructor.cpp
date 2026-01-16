//#include<iostream>
//using namespace std;
//
//class Car {
//public:
//	string name;
//	string model;
//	int year;
//	string color;
//	Car() {
//		cout << "Default constructor is called" << endl;
//		this->name = "Corolla";
//		this->model = "bac";
//		year = 1900;
//		color = "WHITE";
//	}
//	bool cmp(Car& obj1, Car& obj2) {
//		if (obj1.name == obj2.name)
//			return true;
//		return false;
//	}
//	Car(const Car& obj) {
//		this->name = obj.name;
//		cout << "Copy constructor called for" <<this->name << endl;
//	}
//	Car(string name, string model, int year, string color);
//	void display()const;
//};
//Car::Car(string name, string model, int year, string color) {
//	this->name = name;
//	this->model = model;
//	this->year = year;
//	this->color = color;
//}
//
//void Car::display()const {
//	cout << "Name : " << name << endl;
//	//cout << "Model : " << model << endl;
//	//cout << "Year : " << year << endl;
//	//cout << "Color : " << color << endl;
//}
//int main() {
//	Car car1, car2;
//	car2.display();
//	Car car3("Honda","XX6C",2025,"Black");
//	car3.display();
//	if (car3.cmp(car1, car3)) {
//		cout << "Names are same ";
//	}
//	else
//		cout << "Names are different:)";
//}