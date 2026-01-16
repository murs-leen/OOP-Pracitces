//#include<iostream>
//using namespace std;
//
//class Integer {
//	int i = 0;
//	int j = 0;
//public:
//	Integer() {};
//	Integer(int n) {
//		this->i = n;
//	}
//	void show() {
//		cout << "data : " << i << endl;
//	}
//
//	Integer& operator--(int) {
//		//Integer temp = *this; 
//		//temp.i = i--;
//		//return Integer(i--);
//		Integer temp = *this;
//	/*	Integer* ptr = new Integer();*/
//		temp.i = i--;
//		return temp;
//		//return temp;
//	}
//	Integer operator++() {
//		return ++i;
//	}
//
//	Integer operator++() {
//		++i;
//		return *this;
//	}
//};
//int main() {
//	Integer c1(2), c2(3);
//	//c1 = c2--;
//	c1 = ++c2;
//	c1.show();
//	c2.show();
//
//}