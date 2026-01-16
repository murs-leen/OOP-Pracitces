//#include<iostream>
//using namespace std;
//
//class Distance {
//	int feet;
//	float inches;
//public:
//	Distance(int f, float in) :feet(f), inches(in) {};
//	Distance() :feet(0), inches(0.0) {};
//	void sum(const Distance& dis1, const Distance& dis2) {
//		this->feet = dis1.feet + dis2.feet;
//		this->inches = dis1.inches + dis2.inches;
//		if (inches > 12) {
//			inches -= 12;
//			feet++;
//		}
//	}
//	Distance operator+(const Distance& dis2) {
//		Distance temp;
//		temp.feet = this->feet + dis2.feet;
//		temp.inches = this->inches + dis2.inches;
//		if (temp.inches > 12) {
//			temp.inches -= 12;
//			temp.feet++;
//		}
//		return temp;
//	}
//	Distance& operator+=(const Distance& dis) {
//		this->feet += dis.feet;
//		this->inches += dis.inches;
//		if (this->inches > 12) {
//			this->inches -= 12;
//			this->feet++;
//		}
//		return *this;
//	}
//	void showData()const {
//		cout << "Feet : " << feet << endl;
//		cout << "Inches : " << inches << endl;
//	}
//};
//int main() {
//	Distance dis1(15, 14), dis2(12, 23), dis3;
//	//dis3.sum(dis1, dis2);
//	dis3 = dis1 + dis2; // dis1.operator+(dis2)
//	(dis1 += dis2) += dis3;
//	dis1.showData();
//}