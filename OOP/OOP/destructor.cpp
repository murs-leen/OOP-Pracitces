//#include<iostream>
//using namespace std;
//
//class customer {
//	string name;
//	int* balance;
//	int data;
//public:
//	customer() {
//		name = "zahid";
//		balance = new int;
//		*balance = 23;
//		data = 1;
//	}
//	customer(customer& cpyObj)
//	{
//		name = cpyObj.name;
//		data = cpyObj.data;
//		balance = new int;
//		*balance = *cpyObj.balance;
//		cout << "copy constructor called" << endl;
//	}
//	customer(string name, int bal)
//	{
//		this->name = name;
//		balance = new int;
//		*balance = bal;
//		data = 0;
//		cout << "constructor called!" << endl;
//	}
//	void display();
//	~customer();
//};
//void customer::display()
//{
//	cout << "Name: " << name << endl;
//	cout << "Balance: " << *balance << endl;
//}
//customer::~customer()
//{
//	delete balance;
//	balance = nullptr;
//	cout << "Destructor called for data: " << endl;
//}
//int main()
//{
//	customer cus("mursleen", 34);
//	customer cus1;
//	customer cus2(cus1);
//	cus1.display();
//	cus2.display();
//}