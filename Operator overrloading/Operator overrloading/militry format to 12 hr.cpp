//#include<iostream>
//using namespace std;
//
//class Time12 {
//protected:
//	int hrs12;
//	int min;
//	bool pm;
//public:
//	Time12() {
//		hrs12 = 0; min = 0; pm = true;
//	};
//	Time12(int h, int m, bool p) {
//		hrs12 = h;
//		min = m;
//		pm = p;
//	}
//
//	Time12(Time24 obj) {
//
//	}
//
//	void display()const {
//
//		if (hrs12 < 10) {
//			cout << "0";
//		}
//		cout << hrs12 << " : ";
//		if (min < 10) {
//			cout << "0";
//		}
//		cout << min << " ";
//		if (pm) {
//			cout << "p.m";
//		}
//		else
//			cout << "a.m";
//	}
//};
//class Time24 {
//protected:
//	int hours;
//	int minutes;
//	int seconds;
//public:
//	Time24() {
//		hours = 0; minutes = 0; seconds = 0;}
//	Time24(int h, int m, int s) {
//		hours = h;
//		minutes = m;
//		seconds = s;
//	}
//	void display()const {
//
//		if (hours < 10) {
//			cout << "0";
//		}
//		cout << hours << " : ";
//		if (minutes < 10) {
//			cout << "0";
//		}
//		cout << minutes << " : ";
//		if (seconds < 10) {
//			cout << "0";
//		}
//		cout << seconds;
//		cout << endl;
//	}
//	operator Time12() {
//		int hrs12 = hours;
//		bool pm = true;
//		hrs12 = (hrs12 > 12) ? hrs12 - 12 : hrs12;
//		if (hrs12 > 12) {
//			pm = false;
//		}
//		else
//			pm = true;
//		if (seconds > 30) {
//			minutes++; seconds = 0;
//			if (minutes >= 60) {
//				hrs12++; minutes = 0;
//			}
//		}
//		return Time12(hrs12, minutes, pm);
//	}
//};
//
//int main() {
//	cout << "Enter Hours(0-23):";
//	int h;
//	cin >> h;
//	cout << "Enter minutes(0-60):";
//	int m;
//	cin >> m;
//	cout << "Enter seconds(0-60):";
//	int s;
//	cin >> s;
//	Time24 t(h,m,s);
//	cout << "Time in 24 hours:" << endl;
//	t.display();
//	Time12 t1 = t;
//	cout << "Time in 12 hours:" << endl;
//	t1.display();
//}
