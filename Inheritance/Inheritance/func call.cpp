//#include<iostream>
//using namespace std;
//class GrandParent {
//private:
//	int gParentVar;
//public:
//	GrandParent() :gParentVar(0) {};
//	GrandParent(int i) :gParentVar(i) {};
//protected:
//	int protVar = 12;
//	string protStr;
//};
//
//class Parent : public GrandParent {
//private:
//	int parentVar;
//public:
//	Parent(int i) : parentVar(i) {
//		cout << parentVar << endl;
//	};
//protected:
//	int protVar = 34;
//	string str;
//};
//
//class Child1 : public Parent {
//public:
//	int protVar = 0;
//	Child1(int i) :Parent(i) {};
//	void func() {
//		cout << protVar << endl;
//	}
//};
//int main() {
//	Child1 ch(12);
//	ch.func();
//}