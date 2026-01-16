////You can't access the private members of nested to enclose class and vice versa
////In fact they behave like a normal class
//
//#include<iostream>
//using namespace std;
//
//class Enclosure {
//private:
//	int encX;
//	class NestedClass {
//	private:
//		int nesX;
//	public:
//		NestedClass(): nesX(0){}
//	}; 
//public:
//	Enclosure():encX(1) {}
//};
//int main() {
//	//Enclosure::NestedClass // if the nested class is public(private can't)
//}