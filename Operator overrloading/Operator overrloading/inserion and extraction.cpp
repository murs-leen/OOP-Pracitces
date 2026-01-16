//#include<iostream>
//using namespace std;
//
//class Book {
//private:
//	char* title;
//	char* auther;
//	int year;
//public:
//	Book(const char* b, const char* a, int y) {
//		title = new char[strlen(b) + 1];
//		strcpy_s(title, strlen(b) + 1, b);
//		auther = new char[strlen(a) + 1];
//		strcpy_s(auther, strlen(a) + 1, a);
//		year = y;
//	}
//	friend ostream& operator<<(ostream& out, const Book& b);
//	friend istream& operator>>(istream& in, Book& b);
//};
//ostream& operator<<(ostream& out, const Book& b) {
//	out << "Title : " << b.title << endl;
//	out << "Auther : " << b.auther << endl;
//	out << "Year : " << b.year << endl;
//	return out;
//}
//istream& operator>>(istream& in, Book& b) {
//	cout << "Enter the title of book:";
//	in >> b.title;
//	cin.clear();
//	cin.ignore();
//	cout << "Enter the Auther name:";
//	in >> b.auther;
//	cin.clear();
//	cin.ignore();
//	cout << "Enter the year: ";
//	in >> b.year;
//	return in;
//}
//int main() {
//	Book b("Rose of flowers", "Huntigon", 1998);
//	cin >> b;
//	cout << b;
//}