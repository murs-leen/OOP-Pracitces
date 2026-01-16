//#include<iostream>
//using namespace std;
//
//class ClockOne {
//	int sec, min, hr;
//public:
//	ClockOne(int s, int m, int h) :sec(s), min(m), hr(h) {};
//	bool operator==(const ClockOne& obj) {
//		return (this->sec == obj.sec &&
//				this->hr == obj.hr &&
//				this->min == obj.min);
//	}
//};
//int main() {
//	ClockOne c1(1700, 1300, 1200),c2(1700, 1300, 1200);
//	if (c1 == c2) {
//		cout << "Time is equal" << endl;
//	}
//	else {
//		cout << "Time is not equal" << endl;
//	}
//}