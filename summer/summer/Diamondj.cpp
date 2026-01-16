//#include<iostream>
//using namespace std;
//
//class GrandParent {
//protected:
//	string gParent;
//public:
//	GrandParent() {
//		cout << "Default GrandParent constructor" << endl;
//	}
//	GrandParent(string g) {
//		gParent = g;
//		cout << "GrandParent constructor called" << endl/;
//	}
//};
//class P1 :virtual public GrandParent {
//protected:
//	string p1;
//public:
//	P1() {
//		cout << "Default P1 constructor" << endl;
//	}
//	P1(string p) {
//		p1 = p;
//		cout << "P1 constructor called" << endl;
//	}
//};
//class P2 : virtual public GrandParent {
//protected:
//	string p2;
//public:
//	P2() {
//		cout << "Default P2 constructor" << endl;
//	}
//	P2(string p) {
//		p2 = p;
//		cout << "P2 constructor called" << endl;
//	}
//};
//class child : public P1, public P2 {
//private:
//	string ch;
//public:
//	child(string ch) {
//		this->ch = ch;
//		cout << "Child constructor called" << endl;
//	}
//};
//int main() {
//	child ch("child");
//}