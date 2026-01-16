//#include<iostream>
//
//class GrandParent {
//public:
//	GrandParent() {
//		std::cout<< "Grand parent constructor" << std::endl;
//	}
//	 virtual void introduce() {
//		std::cout << "I'm the grand parent" << std::endl;
//	}
//};
//class Parent : public GrandParent {
//public:
//	Parent() {
//		std::cout << "Parent constructor" << std::endl;
//	}
//	void introduce() {
//		std::cout << "I'm the parent " << std::endl;
//	}
//};
//class Child : public Parent {
//public:
//	Child() {
//		std::cout << "Child consturctor" << std::endl;
//	}
//	void intro(){
//		std::cout << "I'm the child" << std::endl;
//	}
//	void unique() {
//		std::cout << "Child's function" << std::endl;
//	}
//};
//
//int main() {
//	GrandParent* gParent;
//	gParent = new Parent;
//	gParent->introduce();
//	((Child*)gParent)->Child::unique();
//	Child p;
//	//Child obj;
//	//((Parent)obj).Parent::introduce();
//	/*obj.Parent::introduce();
//	gParent = new Child;
//	gParent->introduce();
//	(*(Parent*)gParent).Parent::introduce(); 
//	((Child*)gParent)->introduce();*/
//
//}