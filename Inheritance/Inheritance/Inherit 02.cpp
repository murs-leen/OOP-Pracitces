//#include<iostream>
//using namespace std;
//
//class parent {
//private:
//	int static st;
//	int pX, pY;
//	string salary;
//protected:
//	int proX, proyY;
//	string accountNo;
//public:
//	int pubX, pubY;
//	parent() :proX(0), proyY(0) {
//		cout << "Parent constructor" << endl;
//		cout << proX << endl;
//	}
//	void d() {
//		cout << proX << " " << proyY << endl;
//	}
//};
//class child:private parent {
//public:
//	void func() {
//		proX = 12;
//	}
//	void dispaly() {
//		cout << proX << " " << proyY << endl;
//	}
//};
//int main() {
//	parent p;
//	child ch;
//	ch.func();
//	ch.dispaly();
//	p.d();
//}