//#include<iostream>
//#include<string>
//using namespace std;
//
//class Engine {
//public:
//	void start() {
//		cout << "Engine start" << endl;
//	}
//	void stop() {
//		cout << "Engine stop" << endl;
//	}
//	~Engine() {
//		cout << "Engine destructor called" << endl;
//	};
//};
//class Address {
//protected:
//	char* city;
//	char* companyAddress;
//	char* country;
//	int postalCode;
//public:
//	Address() :city(nullptr), companyAddress(nullptr), country(nullptr), postalCode(0) {};
//	Address(const char* cit, const char* compAdd, const char* ctry, int code) {
//		city = new char[strlen(cit) + 1];
//		strcpy_s(city, strlen(cit) + 1, cit);
//		companyAddress = new char[strlen(compAdd) + 1];
//		strcpy_s(companyAddress, strlen(compAdd) + 1, compAdd);
//		country = new char[strlen(ctry) + 1];
//		strcpy_s(country, strlen(ctry) + 1, ctry);
//		this->postalCode = code;
//	}
//	Address& operator=(const Address& other) {
//		if (this != &other) {
//			delete[] city;
//			delete[] companyAddress;
//			delete[] country;
//			city = new char[strlen(other.city) + 1];
//			strcpy_s(city, strlen(other.city) + 1, other.city);
//
//			companyAddress = new char[strlen(other.companyAddress) + 1];
//			strcpy_s(companyAddress, strlen(other.companyAddress) + 1, other.companyAddress);
//
//			country = new char[strlen(other.country) + 1];
//			strcpy_s(country, strlen(other.country) + 1, other.country);
//
//			this->postalCode = other.postalCode;
//		}
//		return *this;
//	}
//	void display()const {
//		cout << "Address: ";
//		cout << companyAddress << " " << city << " " << postalCode << " " << country << endl;
//	}
//	~Address() {
//		if (city) {
//			delete[] city;
//			city = nullptr;
//		}
//		if (companyAddress) {
//			delete[] companyAddress;
//			companyAddress = nullptr;
//		}
//		if (country) {
//			delete[] country;
//			country = nullptr;
//		}
//	}
//};
//class Car {
//public:
//	char* carName;
//	Engine eng; // strong coupling (composition)
//	Address addres;
//	Car(const char* name,const Address& obj) {
//		carName = new char[strlen(name) + 1];
//		strcpy_s(carName, strlen(name) + 1, name);
//		eng.start();
//		addres = obj; // assignment operator
//	}
//	void display() {
//			cout << "Car Name : " << carName << endl;
//			addres.display();
//	}
//	void moving() {
//		cout << "Car is running" << endl;
//		eng.start();
//	}
//	~Car() {
//		cout << "Car destructor called" << endl;
//	}
//};
//int main() {
//	Car c("BMW",Address("Coulambia","Marvelous Street","New York",35400));
//	c.display();
//}